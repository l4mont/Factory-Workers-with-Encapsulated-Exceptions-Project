#ifndef TEAMLEADER_H
#define TEAMLEADER_H

#include "ProductionWorker.h"

class TeamLeader : public ProductionWorker
{
private:
    double monthlyBonus;
    int requiredTrainingHours;
    int attendedTrainingHours;

public:
    TeamLeader();

    TeamLeader(string, int, string, int, double,
        double, int, int);

    void setMonthlyBonus(double);
    void setRequiredTrainingHours(int);
    void setAttendedTrainingHours(int);

    double getMonthlyBonus() const;
    int getRequiredTrainingHours() const;
    int getAttendedTrainingHours() const;

    void printInfo() const;
};

#endif
