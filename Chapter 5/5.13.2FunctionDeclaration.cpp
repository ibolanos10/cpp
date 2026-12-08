#include <iostream>
#include <cmath> 
using namespace std;

/*
    Program to convert given-year U.S. dollars to
    current dollars, using simplistic method of 4% annual inflation.
    Source: http://inflationdata.com (See: Historical)
*/

// (Function DECLARATION)
double ToCurrDollars(double pastDol, int pastYr, int CurrYr);

int main() {
    double pastDol;                     // Starting dollar amount
    double currDol;                     // Ending dollar amount (converted value)
    double pastYr;                      // Starting year
    double currYr;                      // Ending year (converted to year)

    cout << "Enter current year: ";
    cin >> currYr;
    cout << "Enter past year: ";
    cin >> pastYr;
    cout << "Enter past dollars (Ex: 1000): ";
    cin >> pastDol;

    // Function call to convert past to current dollars
    currDol = ToCurrDollars(pastDol, pastYr, currYr);

    cout << "$" << pastDol << " in " << pastYr;
    cout << " is about $" << currDol << " in ";
    cout << currYr << endl;

    return 0;
}

// (Function DEFINITION)
// Function returns equivalent value of pastDol in pastYr to currYr
double ToCurrDollars(double pastDol, double pastYr, double currYr) {
    double currDol;                     // Equivalent dollar amount given inflation

    currDol = pastDol * pow(1.04, currYr - pastYr);

    return currDol;
}