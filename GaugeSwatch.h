#ifndef GAUGESWATCH_H
#define GAUGESWATCH_H

#include <iostream>

class GaugeSwatch {

    private:
        double swatchWidth;
        double swatchLength;
        int stitchCount;
        int rowCount;
    public:
        GaugeSwatch();
        GaugeSwatch(double w, double l);
        void setStitchCount(int count);
        double getStitchesPer10cm() const;
        double getRowsPer10cm() const;
        void setWdith(double w);
        void setLength(double l);
        void setRowCount(int rows);
    

};
#endif