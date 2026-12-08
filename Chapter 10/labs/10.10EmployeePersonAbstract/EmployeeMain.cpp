#include <iostream>
#include "EmployeeManager.h"
#include "EmployeeStaff.h"
#include <iostream>
using namespace std;

int main() {
    EmployeeManager manager(25);
    EmployeeStaff staff1("Michele");

    manager.setData("Michele", "Sales", "03-03-1975", 70000);
    staff1.setData("Bob", "Sales", "02-02-1980", 50000);

    manager.printInfo();
    cout << "Annual Bonus: " << manager.getAnnualBonus() << endl;
    staff1.printInfo();
    cout << "Annual Bonus: " << staff1.getAnnualBonus() << endl;

    return 0;
}