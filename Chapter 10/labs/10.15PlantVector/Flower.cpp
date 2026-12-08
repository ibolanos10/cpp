#include "Flower.h"
#include <iostream>

void Flower::setPlantType(string userIsAnnual) {
    isAnnual = userIsAnnual;
}

string Flower::getPlantType() const {
    return isAnnual;
}

void Flower::setColorOfFlowers(string userColorOfFlowers) {
    colorOfFlowers = userColorOfFlowers;
}

string Flower::getColorOfFlowers() const {
    return colorOfFlowers;
}

void Flower::printInfo() const {
    cout << "   Plant name: " << plantName << endl;
    cout << "   Cost: " << plantCost << endl;
    cout << "   Annual: " << isAnnual << endl;
    cout << "   Color of flowers: " << colorOfFlowers << endl;
}