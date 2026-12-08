#include "Pattern.h"

using namespace std;


Pattern::Pattern() {

}

Pattern:: ~Pattern() {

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

//void Pattern::setSwatch(GaugeSwatch swatch) {

//}

