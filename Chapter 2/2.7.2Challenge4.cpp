#include <iomanip>
#include <iostream>
using namespace std;

/*
    The volume of a cuboid (that is, rectangular block)
*/

int maint() {
    double cuboidLength;
    double cuboidWidth;
    double cuboidHeight;
    double cuboidVolume;

    cin >> cuboidLength;
    cin >> cuboidWidth;
    cin >> cuboidHeight;

    cuboidVolume = cuboidLength * cuboidWidth * cuboidHeight;

    cout << fixed << setprecision(5) << "Cuboid volume is " << cuboidVolume << endl;

    return 0;
}