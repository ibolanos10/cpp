#include <iostream>
#include "GVDie.h"
using namespace std;

int rollingForPair(GVDie d1, GVDie d2, int val) {
    if (val != 0 && val != 1) {
        return -1;
    }

    int rolls = 0;

    while (true) {
        d1.roll();
        d2.roll();
        rolls++;

        if (d1.getValue() % 2 == val && d2.getValue() % 2 == val) {
            break;
        }
    }
    return rolls;
}

int main() {
    GVDie d1 = GVDie();
    GVDie d2 = GVDie();
    // d1.setSeed(15);
    // d2.setSeed(15);
    int rolls;
    int oddEven;
    int seed;

    cout << "Enter a seed number: ";
    cin >> seed;

    d1.setSeed(seed);
    d2.setSeed(seed);

    cout << "Enter a number [0 or 1]: ";
    cin >> oddEven;

    rolls = rollingForPair(d1, d2, oddEven);

    if (oddEven == 1) {
        cout << "It took " << rolls << " roll(s) to get a pair of odd face numbers." << endl;
    }

    if (oddEven == 0) {
        cout << "It took " << rolls << " roll(s) to get a pair of even face numbers." << endl;
    }

    return 0;
}