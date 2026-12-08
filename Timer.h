#ifndef TIMER_H
#define TIMER_H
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

class Timer {

    private:
        //double time;
        const double duration1 = 15;
        const double duration2 = 20;
        const double duration3 = 30;

        array <int, 3> presetTimers = {15, 25, 30};

        double duration = 0;
        bool isRunning = false;

        steady_clock::time_point startTime;
        steady_clock::time_point endTime;
        steady_clock::duration elapsedTime;
        steady_clock::time_point currentTime;

    public:
        void start();
        void stop();
        void pause();
        void reset();
        Timer(double duration);
        ~Timer();

};

#endif