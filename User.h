#ifndef USER_H
#define USER_H
#include <iostream>

using namespace std;
class Project;
class Yarn;
class Timer;

class User {

    private:
        Project * project;
        Yarn  * yarn;
        Timer * time;
        double rowCount;

    public:
        User();
        ~User();
        void getUserInfo();
        string setUserInfo(Project * p, Yarn * y, Timer * t);
        void getRowCount();
        double setRowCount(double x);


        


};


#endif