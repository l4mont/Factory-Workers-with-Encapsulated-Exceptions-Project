#include "TeamLeader.h"
#include <iostream>
using namespace std;

TeamLeader::TeamLeader() : ProductionWorker()
{
    monthlyBonus = 0;
    requiredTrainingHours = 0;
    attendedTrainingHours = 0;
}

TeamLeader::TeamLeader(string name, int number, string date,
    int shift, double payRate,
    double bonus, int requiredHours, int attendedHours)
    : ProductionWorker(name, number, date, shift, payRate)
{
    monthlyBonus = bonus;
    requiredTrainingHours = requiredHours;
    attendedTrainingHours = attendedHours;
}

void TeamLeader::setMonthlyBonus(double bonus)
{
    monthlyBonus = bonus;
}

void TeamLeader::setRequiredTrainingHours(int hours)
{
    requiredTrainingHours = hours;
}

void TeamLeader::setAttendedTrainingHours(int hours)
{
    attendedTrainingHours = hours;
}

double TeamLeader::getMonthlyBonus() const
{
    return monthlyBonus;
}

int TeamLeader::getRequiredTrainingHours() const
{
    return requiredTrainingHours;
}

int TeamLeader::getAttendedTrainingHours() const
{
    return attendedTrainingHours;
}

void TeamLeader::printInfo() const
{
    ProductionWorker::printInfo();
    cout << "Monthly Bonus: $" << monthlyBonus << endl;
    cout << "Required Training Hours: " << requiredTrainingHours << endl;
    cout << "Attended Training Hours: " << attendedTrainingHours << endl;
}