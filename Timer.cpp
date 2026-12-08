#include "Timer.h"
#include <iostream>
#include <chrono>
#include <thread>
#include <mutex>
#include <condition_variable>

using namespace std;
using namespace chrono;

void Timer::start() {
    if(isRunning == true){
        return;
    } else {
        isRunning = true;
        startTime = steady_clock::now();
        
    }
    currentTime = steady_clock::now();
    elapsedTime = currentTime - startTime;
    minutes mins = duration_cast<minutes>(elapsedTime);
    mins.count();

    if(mins == duration){
        stop();
    }
}
void Timer::stop() {
    if(isRunning == false){
        return;    
    } else {
        isRunning = false;
        endTime = steady_clock::now();
        cout << "Time is up! " << endl;
    }
    return;
}

void Timer::pause() {
     if(isRunning == false){
        return;    
    } else {
        isRunning = false;
        elapsedTime = steady_clock::now();
        
        double elapsed = duration_cast<minutes>(elapsedTime).count();

        cout << "Timer paused. " << endl;
        cout << "Time left: " << duration - elapsed << " minutes." << endl;
    }
    return;
}

void Timer::reset() {
    stop();
    startTime = steady_clock::now();
}

Timer::Timer(double duration) {
   while(isRunning != false) {
        if(duration == 1){
            this->duration = 20;
        }
        else if(duration == 2){
            this->duration = 30;
        }
        else if(duration == 3){
            this->duration = 40;
        } else {
            cout << "Please select one of the preset time frames. Try again. " << endl;
            return;
        }

   } 
    
   

}

 