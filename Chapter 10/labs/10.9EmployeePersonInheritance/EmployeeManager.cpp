#include <iostream>
#include "EmployeeManager.h"
using namespace std;

// Default constructor
EmployeeManager::EmployeeManager() {
    numManaged = 0;
}

/*********************************************************************************/

// Constructor with parameters
EmployeeManager::EmployeeManager(int nManaged) {
    numManaged = nManaged;
}

/*********************************************************************************/

int EmployeeManager::getNumManaged() {
    return numManaged;
}

/*********************************************************************************/

void EmployeeManager::printInfo() {
    EmployeePerson::printInfo();
    cout << ", Staff managed: " << numManaged << endl;
}