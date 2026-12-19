#include "Pattern.h"

using namespace std;


Pattern::Pattern() {

}

Pattern:: ~Pattern() {

}
Pattern::Pattern(string pName) {
    patternName = pName;
}

void Pattern::setPatternName(string name) {
    patternName = name;
}

void Pattern::setRowCount(int rows) {
    totalRows = rows;
}

void Pattern::setDimensions(double l, double w, double sleeve) {
    length = l;
    width = w;
    sleeveLength = sleeve;
}

string Pattern::getPatternName() {
    return patternName;
}
int Pattern::getRowCount() const {
    return totalRows;
}
double Pattern::getWidth() {
    
    return  width;
}

double Pattern::getLength() {
    
    return  length;
}

double Pattern::getSleeves() {
    
    return  sleeveLength;
}

