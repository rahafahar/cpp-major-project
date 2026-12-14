#ifndef PACE_H
#define PACE_H

class Pace {
private:
    double rows = 0;
    double minutes = 0;

public:
    Pace();
    Pace(double rows, double minutes);

    void setSession(double rows, double minutes);
    double getRows() const;
    double getMinutes() const;
    double getRowsPerMinute() const;
};

#endif