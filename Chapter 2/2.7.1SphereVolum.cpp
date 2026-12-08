#include <iostream>
// iomainip to include fixed and setprecision() manipulators
#include <iomanip>
#include <cmath>
using namespace std;

/*
    The volume of a sphere is given v = (4.0 / 3.0) * π * (r * r * r)
*/

int main() {
    double sphereVolume;
    double sphereRadius;

    cin >> sphereRadius;

    sphereVolume = (4.0 / 3.0) * M_PI * (sphereRadius * sphereRadius * sphereRadius);
    // can use pow(sphereRadius, 3)
    cout << fixed << setprecision(2) << sphereVolume << endl;

    return 0;
}