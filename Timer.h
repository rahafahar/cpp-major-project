#ifndef TIMER_H
#define TIMER_H

#include <chrono>
#include <condition_variable>
#include <mutex>
#include <thread>

class Timer {
private:
    using Clock = std::chrono::steady_clock;

    const std::chrono::seconds duration;
    Clock::duration remaining;
    Clock::time_point startedAt;
    bool running = false;
    bool finished = false;
    bool shuttingDown = false;
    mutable std::mutex mutex;
    std::condition_variable condition;
    std::thread worker;

    void run();

public:
    // Preset choices 1, 2, and 3 select 20, 30, and 40 minutes.
    explicit Timer(int presetChoice);
    ~Timer();

    Timer(const Timer&) = delete;
    Timer& operator=(const Timer&) = delete;

    void start();
    void stop();
    void pause();
    void reset();
    bool isRunning() const;
    bool isFinished() const;
    std::chrono::seconds getRemainingTime() const;
    std::chrono::seconds getDuration() const;
};

#endif
