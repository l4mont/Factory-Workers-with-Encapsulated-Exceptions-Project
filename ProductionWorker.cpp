#include "ProductionWorker.h"
#include <iostream>
using namespace std;

ProductionWorker::ProductionWorker() : Employee()
{
    shift = 1;
    hourlyPayRate = 0.0;
}

ProductionWorker::ProductionWorker(string name, int number, string date,
    int workerShift, double payRate)
    : Employee(name, number, date)
{
    setShift(workerShift);
    setHourlyPayRate(payRate);
}

void ProductionWorker::setShift(int workerShift)
{
    if (workerShift != 1 && workerShift != 2)
        throw InvalidShift();

    shift = workerShift;
}

void ProductionWorker::setHourlyPayRate(double payRate)
{
    if (payRate < 0)
        throw InvalidPayRate();

    hourlyPayRate = payRate;
}

int ProductionWorker::getShift() const
{
    return shift;
}

double ProductionWorker::getHourlyPayRate() const
{
    return hourlyPayRate;
}

void ProductionWorker::printInfo() const
{
    Employee::printInfo();

    cout << "Shift: ";

    if (shift == 1)
        cout << "Day" << endl;
    else
        cout << "Night" << endl;

    cout << "Hourly Pay Rate: $" << hourlyPayRate << endl;
}