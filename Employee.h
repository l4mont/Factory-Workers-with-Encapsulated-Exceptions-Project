#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <string>
using namespace std;

class Employee
{
protected:
    string employeeName;
    int employeeNumber;
    string hireDate;

public:
    class InvalidEmployeeNumber {};

    Employee();
    Employee(string, int, string);

    void setEmployeeName(string);
    void setEmployeeNumber(int);
    void setHireDate(string);

    string getEmployeeName() const;
    int getEmployeeNumber() const;
    string getHireDate() const;

    virtual void printInfo() const;
};

#endif
