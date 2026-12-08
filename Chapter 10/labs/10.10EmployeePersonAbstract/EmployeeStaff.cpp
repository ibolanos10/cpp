#include "EmployeeStaff.h"
#include <iostream>
#include <string>
using namespace std;

// Default constructor
EmployeeStaff::EmployeeStaff() {
    managerName = "";
}

/*********************************************************************************/

// Constructor with parameters
EmployeeStaff::EmployeeStaff(string reportsTo) {
    managerName = reportsTo;
}

/*********************************************************************************/

string EmployeeStaff::getManagerName() {
    return managerName;
}

/*********************************************************************************/

void EmployeeStaff::printInfo() {
    EmployeePerson::printInfo();
    cout << ", Manager: " << getManagerName() << endl;
}

/*********************************************************************************/

int EmployeeStaff::getAnnualBonus() {
    int bonus = (annualSalary * .075);

    return bonus;
}