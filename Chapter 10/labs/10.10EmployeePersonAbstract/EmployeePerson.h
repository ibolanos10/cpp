#ifndef EMPLOYEEPERSON_H
#define EMPLOYEEPERSON_H

#include <iostream>
#include <string>
using namespace std;

class EmployeePerson {
    public:
        EmployeePerson();
        EmployeePerson(string empFullName, string empDepartmentCode,
                       string empBirthday, int empAnnualSalary);
        void setData(string empFullName, string empDepartmentCode,
                     string empBirthday, int empAnnualSalary);
        virtual void printInfo() = 0;
        virtual int getAnnualBonus() = 0;
    protected:
        // Format: lastname, first name
        string fullName;
        string departmentCode;
        string birthday;
        int annualSalary;
};

#endif