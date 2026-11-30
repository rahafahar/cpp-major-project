#include "Project.h"
#include <iostream>

using namespace std;

Project::Project() {

}

Project::~Project() {

}

void Project::getProjectName() {
    this->projectName;
}

string Project::setProjectName(string p) {
    this->projectName = p;
}

void Project::getProjectInfo() {
    this->rowRate;
    this->yarn; 
}

string Project::setProjectInfo(Yarn * y, double time) {
    this->rowRate = time;
    this->yarn = y;
}


Project::Project(User * user, Yarn * y, double time, string p) {
    username = user;
    yarn = y;
    rowRate = time;
    projectName = p;

}