#include "Timer.h"

#include <iostream>
#include <stdexcept>

namespace {

std::chrono::seconds presetDuration(int presetChoice) {
    switch (presetChoice) {
        case 1:
            return std::chrono::minutes(1);
        case 2:
            return std::chrono::minutes(30);
        case 3:
            return std::chrono::minutes(40);
        default:
            throw std::invalid_argument("Choose timer preset 1, 2, or 3.");
    }
}

} // namespace

Timer::Timer(int presetChoice)
    : duration(presetDuration(presetChoice)),
      remaining(duration),
      worker(&Timer::run, this) {
}

Timer::~Timer() {
    {
        std::lock_guard<std::mutex> lock(mutex);
        shuttingDown = true;
        running = false;
    }
    condition.notify_one();
    if (worker.joinable()) {
        worker.join();
    }
}

void Timer::start() {
    {
        std::lock_guard<std::mutex> lock(mutex);
        if (running || finished || shuttingDown || remaining <= Clock::duration::zero()) {
            return;
        }

        startedAt = Clock::now();
        running = true;
    }
    condition.notify_one();
}

void Timer::stop() {
    {
        std::lock_guard<std::mutex> lock(mutex);
        if (finished || shuttingDown) {
            return;
        }

        running = false;
        remaining = Clock::duration::zero();
        finished = true;
    }
    condition.notify_one();
}

void Timer::pause() {
    {
        std::lock_guard<std::mutex> lock(mutex);
        if (!running) {
            return;
        }

        const auto elapsed = Clock::now() - startedAt;
        if (elapsed >= remaining) {
            remaining = Clock::duration::zero();
            finished = true;
        } else {
            remaining -= elapsed;
        }
        running = false;
    }
    condition.notify_one();
}

void Timer::reset() {
    {
        std::lock_guard<std::mutex> lock(mutex);
        if (shuttingDown) {
            return;
        }

        running = false;
        finished = false;
        remaining = duration;
    }
    condition.notify_one();
}

bool Timer::isRunning() const {
    std::lock_guard<std::mutex> lock(mutex);
    return running;
}

bool Timer::isFinished() const {
    std::lock_guard<std::mutex> lock(mutex);
    return finished;
}

std::chrono::seconds Timer::getRemainingTime() const {
    std::lock_guard<std::mutex> lock(mutex);
    auto timeLeft = remaining;
    if (running) {
        const auto elapsed = Clock::now() - startedAt;
        timeLeft = elapsed >= remaining ? Clock::duration::zero() : remaining - elapsed;
    }

    std::chrono::seconds wholeSeconds =
        std::chrono::duration_cast<std::chrono::seconds>(timeLeft);
    if (wholeSeconds < timeLeft) {
        wholeSeconds += std::chrono::seconds(1);
    }
    return wholeSeconds;
}

std::chrono::seconds Timer::getDuration() const {
    std::lock_guard<std::mutex> lock(mutex);
    return duration;
}

void Timer::run() {
    std::unique_lock<std::mutex> lock(mutex);
    while (!shuttingDown) {
        condition.wait(lock, [this] { return shuttingDown || running; });
        if (shuttingDown) {
            break;
        }

        const auto deadline = startedAt + remaining;
        const auto observedStart = startedAt;
        const bool interrupted = condition.wait_until(lock, deadline, [this, observedStart] {
            return shuttingDown || !running || startedAt != observedStart;
        });

        if (interrupted) {
            continue;
        }

        remaining = Clock::duration::zero();
        running = false;
        finished = true;
        lock.unlock();
        std::cout << "\nTime is up!\nPress p to proceed.\n" << std::flush;
        lock.lock();
    }
}
