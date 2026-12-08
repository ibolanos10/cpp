#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double targetValue;
    double sensorReadingNumerator;
    double sensorReadingDenominator;
    double sensorReading;

    cin >> targetValue;
    cin >> sensorReadingNumerator;
    cin >> sensorReadingDenominator;

    sensorReading = sensorReadingNumerator / sensorReadingDenominator;

    if (fabs(targetValue - sensorReading) < 0.0001) {
        cout << "Equal" << endl;
    } else {
        cout << "Not equal" << endl;
    }

    /*
        Example data:
        0.3333 1.0 3.0
        
        0.3333 2.0 3.0
        
        0.6667 2.0 3.0
    */

    return 0;
}