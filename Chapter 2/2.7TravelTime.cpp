#include <iostream>
using namespace std;

/*
    User input of miles to travel
    Travel hours if flying those miles
    Travel hours if driving those miles
*/

int main() {
    double milesTravel;
    double hoursFly;
    double hoursDrive;

    cout << "Enter miles to travel: ";
    cin >> milesTravel;

    // Plane files 500 mph
    hoursFly = milesTravel / 500.0;
    // Car drives 60 mph
    hoursDrive = milesTravel / 60.0;

    cout << milesTravel << " miles would take: " << endl;
    cout << "   " << hoursFly << " hours to fly" << endl;
    cout << "   " << hoursDrive << " hours to drive" << endl;

    return 0;
}