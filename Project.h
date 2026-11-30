#ifndef PROJECT_H
#define PROJECT_H
#include <iostream>

using namespace std;

class User;
class Yarn;
class Timer;

class Project{
    private:
        string projectName;
        User * username;
        Yarn * yarn;
        double rowRate;
        
      
    public:
        Project();
        ~Project();
        void getProjectName();
        string setProjectName(string p);
        void getProjectInfo();
        string setProjectInfo(Yarn * y, double time);
        Project(User * user, Yarn * y, double time, string p);
        double calculateRowRate();


        

};

#endif