#ifndef PROJECT_H
#define PROJECT_H
#include <iostream>

#include "Pattern.h"

using namespace std;

class Pattern;
class Yarn;
class Timer;

class Project{
    private:
        string projectName;
        Pattern pattern;
        double completedRows = 0;
        double rowsPerSession;
        char size;

        
      
    public:
        Project();
        ~Project();
        Project(const string& name, const Pattern& p);
        string getProjectName() const;
        void setProjectName(string name);
        void startProjectTimer();
        double getProjectPace() const;
        bool isCompleted();
        void setProjectSize(char s);
        void setRowsPerSession(double x);
        double getCompletedRows();

        

};

#endif