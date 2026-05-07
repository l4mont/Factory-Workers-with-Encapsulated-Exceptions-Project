#include "ShiftSupervisor.h"
#include <iostream>
using namespace std;

ShiftSupervisor::ShiftSupervisor() : Employee()
{
    annualSalary = 0;
    annualProductionBonus = 0;
}

ShiftSupervisor::ShiftSupervisor(string name, int number, string date,
    double salary, double bonus)
    : Employee(name, number, date)
{
    annualSalary = salary;
    annualProductionBonus = bonus;
}

void ShiftSupervisor::setAnnualSalary(double salary)
{
    annualSalary = salary;
}

void ShiftSupervisor::setAnnualProductionBonus(double bonus)
{
    annualProductionBonus = bonus;
}

double ShiftSupervisor::getAnnualSalary() const
{
    return annualSalary;
}

double ShiftSupervisor::getAnnualProductionBonus() const
{
    return annualProductionBonus;
}

void ShiftSupervisor::printInfo() const
{
    Employee::printInfo();
    cout << "Annual Salary: $" << annualSalary << endl;
    cout << "Annual Bonus: $" << annualProductionBonus << endl;
}