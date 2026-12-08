#include "Cat.h"
#include <iostream>
#include <string>
using namespace std;

void Cat::setBreed(string userBreed) {
    catBreed = userBreed;
}

string Cat::getBreed() {
    return catBreed;
}