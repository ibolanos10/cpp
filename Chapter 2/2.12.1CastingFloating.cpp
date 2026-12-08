#include <iostream>
using namespace std;

int main() {
    int kidsInFamily1; // should be int, not double
    int kidsInFamily2; // (know anyone with 2.3 kids?)
    int numFamilies;

    double avgKidsPerFamily; // Expect fraction, so double

    kidsInFamily1 = 3;
    kidsInFamily1 = 4;
    numFamilies = 2;

    avgKidsPerFamily = static_cast<double>(kidsInFamily1 + kidsInFamily2)
                        / static_cast<double>(numFamilies);

    cout << "Average kids per family: " << avgKidsPerFamily << endl;
    // result is 3.5

    return 0;
}