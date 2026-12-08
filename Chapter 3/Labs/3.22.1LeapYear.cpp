#include <iostream>
using namespace std;

int main() {
    int inputYear;
    bool isLeapYear = false;

    cout << "Enter a year: ";
    cin >> inputYear;

    if (inputYear % 100 == 0) {
        cout << "The year " << inputYear << " is divisible by 100." << endl;
        if (inputYear % 400 == 0) {
            cout << "The year " << inputYear << " is divisible by 400." << endl;
            isLeapYear = true;
        }
    } else if (inputYear % 4 == 0) {
        cout << "The year " << inputYear << " is divisible by 4." << endl;
        isLeapYear = true;
    }
    

    if (isLeapYear) {
        cout << inputYear << " - leap year";
    } else {
        cout << inputYear << " - not a leap year";
    }

    cout << endl;

    /*
        Example data:
        Leap Years: 1600, 1712, 2016
        Not Leap Years: 1700, 1800, 1900, 1913, 1954
    */



    return 0;
}