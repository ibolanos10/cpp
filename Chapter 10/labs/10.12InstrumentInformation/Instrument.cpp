#include "Instrument.h"

void Instrument::setName(string userName) {
    instrumentName = userName;
}

string Instrument::getName() {
    return instrumentName;
}

void Instrument::setManufacturer(string userManufacturer) {
    instrumentManufacturer = userManufacturer;
}

string Instrument::getManufacturer() {
    return instrumentManufacturer;
}

void Instrument::setYearBuilt(int userYearBuilt) {
    yearBuilt = userYearBuilt;
}

int Instrument::getYearBuilt() {
    return yearBuilt;
}

void Instrument::setCost(int userCost) {
    cost = userCost;
}

int Instrument::getCost() {
    return cost;
}

void Instrument::printInfo() {
    cout << "Instrument Information: " << endl;
    cout << "   Name: " << instrumentName << endl;
    cout << "   Manufacturer: " << instrumentManufacturer << endl;
    cout << "   Year built: " << yearBuilt << endl;
    cout << "   Cost: " << cost << endl;
}