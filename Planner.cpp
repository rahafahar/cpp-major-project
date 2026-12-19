#include "Planner.h"

#include <iomanip>
#include <sstream>
Planner::Planner() {}

Planner::Planner(const Project& userProject) : project(&userProject) {}

Planner::~Planner() {}

void Planner::setProject(const Project& userProject) {
    project = &userProject;
    calculate();
}

void Planner::setIntendedFinishDays(double finishDays) {
    if (finishDays < 0) {
        finishDays = 0;
    }

    intendedFinishDays = finishDays;
    calculate();
}

void Planner::getPlan(double finishDays) {
    setIntendedFinishDays(finishDays);
}

void Planner::calculate() {
    days = intendedFinishDays;
    weeks = days / 7.0;
    requiredRowsPerDay = 0;
    requiredRowsPerWeek = 0;
    estimatedMinutesToFinish = 0;
    plan.clear();

    if (project == nullptr) {
        plan = "No project selected.";
        return;
    }

    const double pace = project->getProjectPace();
    const double remainingRows =
        static_cast<double>(project->getProjectRows()) - 
        project->getCompletedRows();

    if (remainingRows <= 0) {
        plan = "Project is complete.";
        return;
    }

    if (pace > 0) {
        estimatedMinutesToFinish = remainingRows / pace;
    }

    if (days > 0) {
        requiredRowsPerDay = remainingRows / days;
        requiredRowsPerWeek = requiredRowsPerDay * 7.0;
    }

    ostringstream output;
    output << fixed << setprecision(1);
    output << project->getProjectName() << ": "
           << remainingRows << " rows remaining.";

    if (days > 0) {
        output << " Intended finish: " << days << " days.";
        output << " Knit " << requiredRowsPerDay << " rows per day";
        output << " (" << requiredRowsPerWeek << " rows per week).";
    } else {
        output << " No valid finish date/duration was provided.";
    }

    if (pace <= 0) {
        output << " Record a pace before estimating knitting time.";
    } else {
        output << " Estimated knitting time: "
               << estimatedMinutesToFinish << " minutes.";
    }

    plan = output.str();
}

string Planner::setPlan(Planner planner) {
    if (project == nullptr && planner.project != nullptr) {
        project = planner.project;
    }
    return planner.plan;
}

double Planner::getDays() const {
    return days;
}

double Planner::getWeeks() const {
    return weeks;
}

double Planner::getRequiredRowsPerDay() const {
    return requiredRowsPerDay;
}

double Planner::getRequiredRowsPerWeek() const {
    return requiredRowsPerWeek;
}

double Planner::getEstimatedMinutesToFinish() const {
    return estimatedMinutesToFinish;
}

string Planner::getPlanText() const {
    return plan;

}
