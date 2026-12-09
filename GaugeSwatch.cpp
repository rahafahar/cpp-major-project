#include "GaugeSwatch.h"

using namespace std;

GaugeSwatch::GaugeSwatch(){
    
}

GaugeSwatch::GaugeSwatch(double w, double l) {
    swatchWidth = w;
    swatchLength = l;
}

void GaugeSwatch::setStitchCount(int count) {
   stitchCount = count;
}
 
double GaugeSwatch::getStitchesPer10cm() const {
    return stitchCount;
}

double GaugeSwatch::getRowsPer10cm() const {
    return rowCount;
}

void GaugeSwatch::setWdith(double w) {
    swatchWidth = w;
}

void GaugeSwatch::setLength(double l) {
    swatchLength = l;
}


void GaugeSwatch::setRowCount(int rows) {
    rowCount = rows;
}