#include <iomanip>
#include <iostream>
using namespace std;

/*
    One Gallon equals to 128 fuild ounces
*/
int main() {
    double volOunces;
    double volGallons;

    cin >> volOunces;

    volGallons = volOunces / 128;

    cout << fixed << setprecision(3) << volGallons << " gallons" << endl;
    
    return 0;
}