#ifndef IMPERIAL_H
#define IMPERIAL_H

#include <iostream>
using namespace std;

namespace imperial {
    int foot = 1;
    int inch = 12;
    float yard = 0.333;

    void smallerUnit() {
        cout << "1ft = " << inch << "in" << endl;
    }

    void biggerUnit() {
        cout << "1ft = " << yard << "yd" << endl;
    }
}

#endif