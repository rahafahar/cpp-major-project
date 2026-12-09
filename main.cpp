#include "Pattern.h"
#include "Project.h"

#include <iostream>

using namespace std;


int main() {

    bool isRunning = true;

    string input;
    string pName;
    char userSize;


    cout << "program is runnning" << endl;

   // while(isRunning){
        cout << "Enter project name: " ;
        getline(cin, input);

        cout << "Enter pattern name: " ;
        getline(cin, pName);

        
        Pattern userPattern;
        userPattern.setPatternName(pName);

        Project userProject(input, userPattern);
        
       // cout << userProject.getProjectName() << endl;

        cout << "Enter the size of your project" << endl;
        cin >> userSize;
        userProject.setProjectSize(userSize);
        

  // }
    return 0;
}

