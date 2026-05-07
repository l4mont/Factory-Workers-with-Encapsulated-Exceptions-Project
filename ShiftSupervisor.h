#ifndef SHIFTSUPERVISOR_H
#define SHIFTSUPERVISOR_H

#include "Employee.h"

class ShiftSupervisor : public Employee
{
private:
    double annualSalary;
    double annualProductionBonus;

public:
    ShiftSupervisor();
    ShiftSupervisor(string, int, string, double, double);

    void setAnnualSalary(double);
    void setAnnualProductionBonus(double);

    double getAnnualSalary() const;
    double getAnnualProductionBonus() const;

    void printInfo() const;
};

#endif
