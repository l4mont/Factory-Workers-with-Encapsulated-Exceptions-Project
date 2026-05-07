// Factory Workers with Encapsulated Exceptions Project.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

// START PROGRAM

// DISPLAY menu options
// GET user choice

// IF user selects ProductionWorker
//     GET employee information

//     TRY
//         CREATE ProductionWorker object
//         DISPLAY employee information
//     CATCH invalid employee number
//         DISPLAY error message
//     CATCH invalid shift
//         DISPLAY error message
//     CATCH invalid pay rate
//         DISPLAY error message

// IF user selects ShiftSupervisor
//     GET supervisor information

//     TRY
//         CREATE ShiftSupervisor object
//         DISPLAY supervisor information
//     CATCH invalid employee number
//         DISPLAY error message

// IF user selects TeamLeader
//     GET leader information

//     TRY
//         CREATE TeamLeader object
//         DISPLAY leader information
//     CATCH invalid employee number
//         DISPLAY error message
//     CATCH invalid shift
//         DISPLAY error message
//     CATCH invalid pay rate
//         DISPLAY error message

// REPEAT until user exits

// END PROGRAM

#include <iostream>
#include <limits>

#include "ProductionWorker.h"
#include "ShiftSupervisor.h"
#include "TeamLeader.h"

using namespace std;

int main()
{
    int choice;

    do
    {
        cout << "\n===== FACTORY WORKER MENU =====\n";
        cout << "1. Production Worker\n";
        cout << "2. Shift Supervisor\n";
        cout << "3. Team Leader\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        // clear input buffer safely
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        if (choice == 1)
        {
            string name, hireDate;
            int number, shift;
            double payRate;

            cout << "\n--- Production Worker ---\n";
            cout << "Enter name: ";
            getline(cin, name);

            bool valid = false;

            while (!valid)
            {
                try
                {
                    cout << "Enter employee number: ";
                    cin >> number;

                    cout << "Enter hire date: ";
                    cin >> hireDate;

                    cout << "Enter shift (1=day, 2=night): ";
                    cin >> shift;

                    cout << "Enter hourly pay rate: ";
                    cin >> payRate;

                    ProductionWorker worker(name, number, hireDate, shift, payRate);

                    cout << "\nEmployee created successfully!\n";
                    worker.printInfo();

                    valid = true;
                }
                catch (Employee::InvalidEmployeeNumber)
                {
                    cout << "Error: Employee number must be 0-9999.\n";
                }
                catch (ProductionWorker::InvalidShift)
                {
                    cout << "Error: Shift must be 1 or 2.\n";
                }
                catch (ProductionWorker::InvalidPayRate)
                {
                    cout << "Error: Pay rate cannot be negative.\n";
                }

                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            }
        }

        else if (choice == 2)
        {
            string name, hireDate;
            int number;
            double salary, bonus;

            cout << "\n--- Shift Supervisor ---\n";
            cout << "Enter name: ";
            getline(cin, name);

            bool valid = false;

            while (!valid)
            {
                try
                {
                    cout << "Enter employee number: ";
                    cin >> number;

                    cout << "Enter hire date: ";
                    cin >> hireDate;

                    cout << "Enter annual salary: ";
                    cin >> salary;

                    cout << "Enter annual bonus: ";
                    cin >> bonus;

                    ShiftSupervisor supervisor(name, number, hireDate, salary, bonus);

                    cout << "\nSupervisor created successfully!\n";
                    supervisor.printInfo();

                    valid = true;
                }
                catch (Employee::InvalidEmployeeNumber)
                {
                    cout << "Error: Invalid employee number.\n";
                }

                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            }
        }

        else if (choice == 3)
        {
            string name, hireDate;
            int number, shift, requiredHours, attendedHours;
            double payRate, bonus;

            cout << "\n--- Team Leader ---\n";
            cout << "Enter name: ";
            getline(cin, name);

            bool valid = false;

            while (!valid)
            {
                try
                {
                    cout << "Enter employee number: ";
                    cin >> number;

                    cout << "Enter hire date: ";
                    cin >> hireDate;

                    cout << "Enter shift (1=day, 2=night): ";
                    cin >> shift;

                    cout << "Enter hourly pay rate: ";
                    cin >> payRate;

                    cout << "Enter monthly bonus: ";
                    cin >> bonus;

                    cout << "Enter required training hours: ";
                    cin >> requiredHours;

                    cout << "Enter attended training hours: ";
                    cin >> attendedHours;

                    TeamLeader leader(name, number, hireDate,
                        shift, payRate, bonus,
                        requiredHours, attendedHours);

                    cout << "\nTeam Leader created successfully!\n";
                    leader.printInfo();

                    valid = true;
                }
                catch (Employee::InvalidEmployeeNumber)
                {
                    cout << "Error: Invalid employee number.\n";
                }
                catch (ProductionWorker::InvalidShift)
                {
                    cout << "Error: Invalid shift.\n";
                }
                catch (ProductionWorker::InvalidPayRate)
                {
                    cout << "Error: Invalid pay rate.\n";
                }

                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            }
        }

        else if (choice != 4)
        {
            cout << "Invalid menu choice.\n";
        }

    } while (choice != 4);

    cout << "Program exited.\n";

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
