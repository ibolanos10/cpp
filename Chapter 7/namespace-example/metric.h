#ifndef METRIC_H
#define METRIC_H

#include <iostream>
using namespace std;

namespace metric {
    int meter = 1;
    int millimeter = 1000;
    float kilometer = 0.001;

    void smallerUnit() {
        cout << "1m = " << millimeter << "mm" << endl;
    }

    void biggerUnit() {
        cout << "1m = " << kilometer << "km" << endl;
    }
}


#endif