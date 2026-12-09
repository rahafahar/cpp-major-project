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
    double patternSwatchWidth;
    double patternSwatchLength;
    int stCount;
    int rowCount;


    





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

        cout << "Enter the size of your project: " ;
        cin >> userSize;
        userProject.setProjectSize(userSize);

        cout <<  "What is the width of the gauge swatch on your pattern? " ;
        cin >> patternSwatchWidth;
        
        cout <<  "What is the length of the gauge swatch on your pattern? " ;
        cin >> patternSwatchLength;

        GaugeSwatch userSwatch(patternSwatchWidth, patternSwatchLength);

        userProject.setGaugeSwatch(&userSwatch);

        cout <<  "What is the number of stitches in the gauge swatch on your pattern? " ;
        cin >> stCount;

        userSwatch.setStitchCount(stCount);

        cout <<  "What is the number of rows in the gauge swatch on your pattern? " ;
        cin >> rowCount;

        userSwatch.setRowCount(rowCount);

        cout << "\n\n" ;
        userProject.displayProjectInfo();

      
        cout << "\n\nDone. Verify your information.\n\n" << endl;



        

  // }
    return 0;
}

