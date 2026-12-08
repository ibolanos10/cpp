#ifndef EMPLOYEESTAFF_H
#define EMPLOYEESTAFF_H

#include <string>
#include "EmployeePerson.h"
using namespace std;

class EmployeeStaff : public EmployeePerson {
    public:
        EmployeeStaff();
        EmployeeStaff(string reportsTo);
        string getManagerName();
        void printInfo();
    private:
        string managerName;
};
  
#endif