#include "Pace.h"

Pace::Pace() {}

Pace::Pace(double rows, double minutes) {
    setSession(rows, minutes);
}

void Pace::setSession(double sessionRows, double sessionMinutes) {
    rows = sessionRows;
    minutes = sessionMinutes;
}

double Pace::getRows() const {
    return rows;
}

double Pace::getMinutes() const {
    return minutes;
}

double Pace::getRowsPerMinute() const {
    if (minutes <= 0) {
        return 0;
    }

    return rows / minutes;
}
