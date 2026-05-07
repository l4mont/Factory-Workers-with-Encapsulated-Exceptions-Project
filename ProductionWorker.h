#ifndef PRODUCTIONWORKER_H
#define PRODUCTIONWORKER_H

#include "Employee.h"

class ProductionWorker : public Employee
{
protected:
    int shift;
    double hourlyPayRate;

public:
    class InvalidShift {};
    class InvalidPayRate {};

    ProductionWorker();
    ProductionWorker(string, int, string, int, double);

    void setShift(int);
    void setHourlyPayRate(double);

    int getShift() const;
    double getHourlyPayRate() const;

    void printInfo() const;
};

#endif
