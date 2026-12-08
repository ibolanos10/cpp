#include <iostream>
using namespace std;

/*  Determine the greatest common divisor
    of two numbers, e.g. GCD(8, 12) = 4
*/

int GCDCalculator(int inNum1, int inNum2) {
    // Holds GCD resultss
    int gcdVal;

    // Base case: Numbers are equal, return value
    if (inNum1 == inNum2) {
        gcdVal = inNum1;
    } else {
        // Recursive case: subtract smaller from larger
        if (inNum1 > inNum2) {
            gcdVal = GCDCalculator(inNum1 - inNum2, inNum2);
        } else {
            gcdVal = GCDCalculator(inNum1, inNum2 - inNum1);
        }
    }
    return gcdVal;
}

int main() {
    int gcdInput1;
    int gcdInput2;
    int gcdOutput;

    cout << "Program outputs the greatest \n"
         << "common divisor of two numbers." << endl;

    cout << "Enter first number: ";
    cin >> gcdInput1;

    cout << "Enter second number: ";
    cin >> gcdInput2;

    // Check user values are > 1, call recursive GCD functions
    if ((gcdInput1 < 1) || (gcdInput2 < 1)) {
        cout << "Note: Neither value can be below 1." << endl;
    } else {
        gcdOutput = GCDCalculator(gcdInput1, gcdInput2);
        cout << "Greatest common divisor = " << gcdOutput << endl;
    }

    return 0;
}