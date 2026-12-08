#include <iostream>
#include <string>
using namespace std;

#include "TeamPerson.h"

void TeamPerson::setFullName(string firstAndLastName) {
    fullName = firstAndLastName;
}

void TeamPerson::setAgeYears(int ageInYears) {
    ageYears = ageInYears;
}

string TeamPerson::getFullName() const {
    return fullName;
}

int TeamPerson::getAgeYears() const {
    return ageYears;
}

void TeamPerson::print() const {
    cout << "Full name: " << fullName << endl;
    cout << "Age (years): " << ageYears << endl;
}