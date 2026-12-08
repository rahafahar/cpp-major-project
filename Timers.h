#ifndef TIMERS_H
#define TIMERS_H
#include <iostream>
#include <chrono>
#include <thread>
#include <mutex>
#include <condition_variable>
#include <array>

using namespace std;
using namespace chrono;

// this class has preset timers that the user starts and knits during alloted time
// include prompts for user to pick which time frame they would prefer working with
// stores row-per-Xminutes user knits (? or maybe somewhere else tbd)
enum class TimerPresets {
    Short = 20,
    Med = 30,
    Long = 40
};

class Timers {

    private:
        bool isRunning = false;
        int timerIndex = 0;

        steady_clock::time_point startTime;
        steady_clock::time_point endTime;
        steady_clock::duration elapsedTime;
        steady_clock::time_point currentTime;

    public:
        void start();
        void stop();
        void pause();
        void reset();
        Timers(double duration);
        ~Timers();
        void selectInterval(int index);
        void getElapsedMinutes();
};

#endif