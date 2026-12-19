#include "Pattern.h"
#include "Project.h"
#include "GaugeSwatch.h"
#include "Timer.h"
#include "Planner.h"
#include "Pace.h"


#include <iostream>

using namespace std;


int main() {

    string input;
    string pName;
    char userSize;
    double patternSwatchWidth;
    double patternSwatchLength;
    int stCount;
    int rowCount;
    int projectRows;
    double sessionRows;


    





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

        cout << "Enter the total number of rows in the pattern: ";
        cin >> projectRows;
        userProject.setProjectRows(projectRows);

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

      
        cout << "\n\nTime to start to your timer to calculate your pace.\n\n" << endl;

        int presetChoice;
        cout << "Choose a timer preset (1 = 20 min, 2 = 30 min, 3 = 40 min): ";
        if (!(cin >> presetChoice) || presetChoice < 1 || presetChoice > 3) {
            cerr << "Please enter 1, 2, or 3." << endl;
            return 1;
        }

        Timer timer(presetChoice);
        timer.start();

        bool stoppedEarly = false;
        while (!timer.isFinished()) {
            cout << "Time remaining: " << timer.getRemainingTime().count()
                 << " seconds. Enter p=pause, r=resume, x=restart, "
                    "s=stop, or w=wait/check: ";

            char action;
            if (!(cin >> action)) {
                return 1;
            }

            if (timer.isFinished()) {
            
                break;
            }

            switch (action) {
                case 'p':
                    timer.pause();
                    break;
                case 'r':
                    timer.start();
                    break;
                case 'x':
                    timer.reset();
                    timer.start();
                    break;
                case 's':
                    timer.stop();
                    stoppedEarly = true;
                    break;
                case 'w':
                    break;
                default:
                    cout << "Unknown timer command." << endl;
                    break;
            }
        }

        if (stoppedEarly) {
            cout << "Timer stopped. No pace was recorded." << endl;
            return 0;
        }

        double rows;
        cout << "How many rows did you knit? ";
        if (!(cin >> rows) || rows < 0) {
            cerr << "Please enter a non-negative number of rows." << endl;
            return 1;
        }

        userProject.recordPace(timer, rows);
        cout << "Your pace: " << userProject.getProjectPace()
             << " rows per minute." << endl;

        double finishDays;
        cout << "How many days until your intended finish date? ";
        if (!(cin >> finishDays) || finishDays < 0) {
            cerr << "Please enter a non-negative number of days." << endl;
            return 1;
        }

        Planner planner(userProject);
        planner.getPlan(finishDays);
        cout << planner.setPlan(planner) << endl;

        cout << "\n\nEnter rows you've knit on today's knitting session: " << endl;
        cin >> sessionRows;
        userProject.setRowsPerSession(sessionRows);
        cout << "You have completed " << userProject.getCompletedRows() << " rows so far!" << endl;
        cout << "Progress is good, but don't forget to take breaks and not knit more than the plan states per day." << endl;


    return 0;
}

