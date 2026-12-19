#include "Project.h"
#include <iostream>

using namespace std;

Project::Project() {

}

Project::~Project() {

}

Project::Project(const string& name, const Pattern& p) : projectName(name), pattern(p) {

}

string Project::getProjectName() const {
    return projectName;
}

void Project::setProjectName(string name) {
    projectName = name;
}

//void Project::startProjectTimer() {
//    timer.start();
//}

double Project::getProjectPace() const {
    return pace.getRowsPerMinute();
}

bool Project::isCompleted() {
    if(rowsPerSession == completedRows) {
        cout << "Congrats! You've successfully completed your project!" << endl;
        return true;
    }
    return false;
}

void Project::setProjectSize(char s) {
    size = s;
}

void Project::setRowsPerSession(double x) {
    rowsPerSession = x;
    completedRows += rowsPerSession;
}

double Project::getCompletedRows() const {
    return completedRows;
}

void Project::setGaugeSwatch(GaugeSwatch * givenSwatch) {
    userSwatch = givenSwatch;
}

double Project::getGaugeSwatchRows() const {
    if(userSwatch != nullptr) {
        return userSwatch->getRowsPer10cm();
    }
    return 0;
}

double Project::getGaugeSwatchStitches() const {
    if(userSwatch != nullptr) {
        return userSwatch->getStitchesPer10cm();
    }
    return 0;
}

int Project::getProjectRows() const {
    return pattern.getRowCount();
}

void Project::setProjectRows(int rows) {
    pattern.setRowCount(rows);
}

void Project::displayProjectInfo() {
    cout << "This is your project information: " << endl;
    cout << "Project Name: "<< getProjectName() << endl;
    cout << "Pattern: "<< pattern.getPatternName() << endl;
    cout << "You will knit about " << getGaugeSwatchRows() <<  " rows to complete gauge, and " ;
    cout << "each row should have " << getGaugeSwatchStitches() << " stitches." << endl;
    
    
}

void Project::calculate(const Timer& timer) {
    (void)timer;
}
               
void Project::recordPace(const Timer& timer, double rows) {
    if (!timer.isFinished() || rows < 0) {
        return;
    }

    const double minutes =
        static_cast<double>(timer.getDuration().count()) / 60.0;

    pace.setSession(rows, minutes);
    completedRows += rows;
    rowsPerSession = rows;
}