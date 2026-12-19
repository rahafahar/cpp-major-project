#ifndef PROJECT_H
#define PROJECT_H
#include <iostream>

#include "Pattern.h"
#include "GaugeSwatch.h"
#include "Pace.h"

using namespace std;



class Project{
    private:
        string projectName;
        Pattern pattern;
        double completedRows = 0;
        double rowsPerSession;
        char size;
        GaugeSwatch* userSwatch = nullptr; 
        Pace pace;


        
      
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
        double getCompletedRows() const;
        void setGaugeSwatch(GaugeSwatch * givenSwatch);
        double getGaugeSwatchRows() const;
        double getGaugeSwatchStitches() const;
        int getProjectRows() const;
        void setProjectRows(int rows);
        void displayProjectInfo();
        void calculate(const Timer& timer);
        void recordPace(const Timer& timer, double rows);


        

};

#endif