#include "Pattern.h"
#include "Project.h"
#include "GaugeSwatch.h"

#include <iostream>

using namespace std;


int main() {

    bool isRunning = true;

    string input;
    string pName;
    char userSize;
<<<<<<< HEAD
    double patternSwatchWidth;
    double patternSwatchLength;
    int stCount;
    int rowCount;
=======


    cout << "program is runnning" << endl;

  //  while(isRunning){
        cout << "Enter project name: " ;
        getline(cin, input);

        cout << "enter pattern name: " ;
        getline(cin, pName);

        
        Pattern userPattern(pName);

        Project userProject(input, userPattern);
        
       // cout << userProject.getProjectName() << endl;

        cout << "Enter the size of your project" << endl;
        cin >> userSize;
        
        

 //  }
>>>>>>> 5c3249d ("commit to test files sync")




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

        cout <<  "What is the width of the gauge swatch on your pattern? " ;
        cin >> patternSwatchWidth;
        
        cout <<  "What is the length of the gauge swatch on your pattern? " ;
        cin >> patternSwatchLength;

        GaugeSwatch userSwatch(patternSwatchWidth, patternSwatchLength);

        cout <<  "What is the number of stitches in the gauge swatch on your pattern? " ;
        cin >> stCount;

        userSwatch.setStitchCount(stCount);

        cout <<  "What is the number of rows in the gauge swatch on your pattern? " ;
        cin >> rowCount;

        userSwatch.setStitchCount(rowCount);

        userProject.displayProjectInfo();
        cout << "\n\nDone. Verify your information, if in"



        

  // }
    return 0;
}

