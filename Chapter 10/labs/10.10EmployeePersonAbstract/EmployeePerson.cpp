#include <iostream>
#include "EmployeePerson.h"
using namespace std;

// Default constructor. Set protected member variables to the empty string or 0
EmployeePerson::EmployeePerson() {
    fullName = "";
    departmentCode = "";
    birthday = "";
    annualSalary = 0;
}

/*********************************************************************************/

// Constructor with parameters to set the private member variables
EmployeePerson::EmployeePerson(string empFullName, string empDepartmentCode,
                               string empBirthday, int empAnnualSalary) {
    setData(empFullName, empDepartmentCode, empBirthday, empAnnualSalary);
}

/*********************************************************************************/
void EmployeePerson::setData(string empFullName, string empDepartmentCode,
                               string empBirthday, int empAnnualSalary) {
    fullName = empFullName;
    departmentCode = empDepartmentCode;
    birthday = empBirthday;
    annualSalary = empAnnualSalary;
}

void EmployeePerson::printInfo() {
    cout << "Name: " << fullName << ", Department: " << departmentCode
         << ", Birthday: " << birthday << ", Salary: " << annualSalary; 
}

/*********************************************************************************/

int EmployeePerson::getAnnualBonus() {
    return 0;
}