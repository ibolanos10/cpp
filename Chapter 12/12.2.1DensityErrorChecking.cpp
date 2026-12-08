#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double massVal = 0;         // Object mass (kg)
    double volumeVal = 0;       // Object volume (m^3)
    double densityCalc = 0;     // Resulting density

    try {
        cin >> massVal;

        // Error checking, greater than zero mass
        if (massVal <= 0.0) {
            throw runtime_error("Invalid mass");
        }

        cin >> volumeVal;

        // Error checking, greater than zero volume
        if (volumeVal <= 0.0) {
            throw runtime_error("Invalid volume");
        }

        densityCalc = massVal / volumeVal;
        cout << "Density: " << densityCalc << endl;

    } catch (runtime_error& excpt) {
        // Prints the error message passed by the throw statement
        cout << excpt.what() << endl;
    }

    return 0;
}