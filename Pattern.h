#ifndef PATTERN_H
#define PATTERN_H
#include <iostream>

#include "Timer.h"

using namespace std;

class Pattern {

    private:
        string patternName;
        int totalRows;
        //GaugeSwatch patternSwatch;

        double length;
        double width;
        double sleeveLength;

    public:
        void setPatternName(string name);
        void setRowCount(int rows);
        void setDimensions(double l, double w, double sleeve);
        Pattern();
        ~Pattern();
        Pattern(string pName);
       // void setSwatch(GaugeSwatch swatch);
       string getPatternName();
       int getRowCount() const;
       double getWidth();
       double getLength();
       double getSleeves();
      

};

#endif