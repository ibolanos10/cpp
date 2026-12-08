#ifndef GVDIE_H
#define GVDIE_H

#include <iostream>
using namespace std;

class GVDie {
    public:
        GVDie();
        void roll();
        int getValue();
        void setSeed(int seed);
    private:
        int myValue;
};

#endif 