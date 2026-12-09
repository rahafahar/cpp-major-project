#ifndef PROJECT_H
#define PROJECT_H
#include <iostream>

#include "Pattern.h"
#include "GaugeSwatch.h"

using namespace std;



class Project{
    private:
        string projectName;
        Pattern pattern;
        double completedRows = 0;
        double rowsPerSession;
        char size;
        GaugeSwatch* userSwatch = nullptr; 


        
      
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
        void setGaugeSwatch(GaugeSwatch * givenSwatch);
        double getGaugeSwatchRows() const;
        double getGaugeSwatchStitches() const;
        void displayProjectInfo();


        

};

#endif