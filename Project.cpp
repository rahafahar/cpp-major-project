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
    return 0;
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

double Project::getCompletedRows(){
    return completedRows;
}

