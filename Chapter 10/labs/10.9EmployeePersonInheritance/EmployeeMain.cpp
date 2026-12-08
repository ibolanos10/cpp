#include <iostream>
#include "EmployeePerson.h"
#include "EmployeeManager.h"
#include "EmployeeStaff.h"
using namespace std;

int main() {
    EmployeeManager manager(25);
    EmployeeStaff staff1("Michele");

    manager.setData("Michele", "Sales", "03-03-1975", 70000);
    staff1.setData("Bob", "Sales", "02-02-1980", 50000);

    manager.printInfo();
    staff1.printInfo();

    return 0;
}