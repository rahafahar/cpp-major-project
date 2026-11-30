#ifndef USER_H
#define USER_H
#include <iostream>

using namespace std;
class Project;
class Yarn;


class User {

    private:
        Project * project;
        double rowCount;

    public:
        User();
        ~User();
        void getUserInfo();
        string setUserInfo(string name);
        void getRowCount();
        double setRowCount(double x);
        void getUserProject();
        string setUserProject(Project * p);


        


};


#endif