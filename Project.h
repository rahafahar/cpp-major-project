#ifndef PROJECT_H
#define PROJECT_H
#include <iostream>

#include "Pattern.h"
<<<<<<< HEAD
#include "GaugeSwatch.h"
=======
>>>>>>> 5c3249d ("commit to test files sync")

using namespace std;



class Project{
    private:
        string projectName;
        Pattern pattern;
        double completedRows = 0;
        double rowsPerSession;
        char size;
        GaugeSwatch* userSwatch; 


        
      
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
        void displayProjectInfo();


        

};

#endif