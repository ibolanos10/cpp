#include <iostream>
using namespace std;

// Can provide a default value but at the last parameter,
// Cannot start from first to ->
int NumberOfPennies(int dollars, int pennies = 0) {
    return (dollars * 100) + pennies;
}

int main() {
    int numDollars;

    cin >> numDollars;

    cout << "Balance: " << NumberOfPennies(numDollars) << " pennies" << endl;
    cout << "Balance with quarter " << NumberOfPennies(numDollars, 25) << " pennies" << endl;

    return 0;
}