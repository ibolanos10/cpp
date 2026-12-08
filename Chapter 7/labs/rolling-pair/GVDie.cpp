#include "GVDie.h"
#include <iostream>
using namespace std;

GVDie::GVDie() {
    // Unique seed
    srand(time(0));
    myValue = rand() % 6 + 1;
}

void GVDie::roll() {
    // 1 to 6
    myValue = (rand() % 6) + 1;
}

int GVDie::getValue() {
    return myValue;
}

// set the random number generator seed for testing
void GVDie::setSeed(int seed) {
    srand(seed);
}