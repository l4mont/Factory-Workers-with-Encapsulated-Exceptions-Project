#include "Employee.h"
#include <iostream>
using namespace std;

Employee::Employee()
{
    employeeName = "";
    employeeNumber = 0;
    hireDate = "";
}

Employee::Employee(string name, int number, string date)
{
    setEmployeeName(name);
    setEmployeeNumber(number);
    setHireDate(date);
}

void Employee::setEmployeeName(string name)
{
    employeeName = name;
}

void Employee::setEmployeeNumber(int number)
{
    if (number < 0 || number > 9999)
        throw InvalidEmployeeNumber();

    employeeNumber = number;
}

void Employee::setHireDate(string date)
{
    hireDate = date;
}

string Employee::getEmployeeName() const
{
    return employeeName;
}

int Employee::getEmployeeNumber() const
{
    return employeeNumber;
}

string Employee::getHireDate() const
{
    return hireDate;
}

void Employee::printInfo() const
{
    cout << "Employee Name: " << employeeName << endl;
    cout << "Employee Number: " << employeeNumber << endl;
    cout << "Hire Date: " << hireDate << endl;
}