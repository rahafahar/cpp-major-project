#ifndef PLANNER_H
#define PLANNER_H
#include <iostream>

#include "Timer.h"
#include "Yarn.h"
#include "GaugeSwatch.h"
#include "Pace.h"
#include "Project.h"
#include "Pattern.h"


using namespace std;

// this class is responsible for the planning aspect of the project
// it uses information gathered from Timer and Yarn classes to plan
// can plan for you according to speed or according to intended completion time



class Planner {

    private:
        double days = 0;
        double weeks = 0;
        double intendedFinishDays = 0;
        double requiredRowsPerDay = 0;
        double requiredRowsPerWeek = 0;
        double estimatedMinutesToFinish = 0;
        const Project* project = nullptr;
        string plan;

        void calculate();

    public:
        void setProject(const Project& project);
        void setIntendedFinishDays(double finishDays);
        void getPlan(double x);
        string setPlan(Planner p);
        double getDays() const;
        double getWeeks() const;
        double getRequiredRowsPerDay() const;
        double getRequiredRowsPerWeek() const;
        double getEstimatedMinutesToFinish() const;
        string getPlanText() const;
        Planner();
        Planner(const Project& project);
        ~Planner();
};

#endif