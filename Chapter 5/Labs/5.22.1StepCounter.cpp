#include <iostream>
#include <iomanip>
using namespace std;

int FeetToSteps(double userFeet) {
    int stepsWalked;
    stepsWalked = userFeet / 2.5;
    return stepsWalked;
}

int main() {
    double numSteps;
    cin >> numSteps;

    cout << FeetToSteps(numSteps) << endl;
    
    // Sample data: 150.5 >> 60

    return 0;
}