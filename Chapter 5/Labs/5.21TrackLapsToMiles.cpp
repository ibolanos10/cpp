#include <iostream>
#include <iomanip>
using namespace std;

double LapsToMiles(double numLaps) {
    return numLaps * 0.25;
}

int main() {
    double userLaps;
    cin >> userLaps;

    cout << fixed << setprecision(2) << LapsToMiles(userLaps) << endl;


    return 0;
}