#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double goatWeight1;
    double goatWeight2;
    double weightDiff;

    cin >> goatWeight1;
    cin >> goatWeight2;
    weightDiff = goatWeight1 - goatWeight2;

    cout << fixed << setprecision(2) << right;

    cout << setw(17) << goatWeight1 << endl;
    cout << "- ";
    cout << setw(15) << goatWeight2 << endl;

    // Output the horizontal separator
    cout << setfill('=') << setw(17) << "" << endl;

    // Output result
    cout << setfill(' ') << setw(17) << weightDiff << endl;

    //Sample data:  99490.75 and 28361.5


    return 0;
}