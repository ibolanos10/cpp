#include "Plant.h"
#include <iostream>

Plant::~Plant() {};

void Plant::setPlantName(string userPlantName) {
    plantName = userPlantName;
}

string Plant::getPlantName() const {
    return plantName;
}

void Plant::setPlantCost(int userPlantCost) {
    plantCost = userPlantCost;
}

int Plant::getPlantCost() const {
    return plantCost;
}

void Plant::printInfo() const {
    cout << "   Plant name: " << plantName << endl;
    cout << "   Cost: " << plantCost << endl;
}