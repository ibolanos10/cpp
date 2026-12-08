#include "Pet.h"
#include <iostream>
#include <string>
using namespace std;

void Pet::setName(string userName) {
    petName = userName;
}

string Pet::getName() {
    return petName;
}

void Pet::setAge(int userAge) {
    petAge = userAge;
}

int Pet::getAge() {
    return petAge;
}

void Pet::printInfo() {
    cout << "Pet Information: " << endl;
    cout << "   Name: " << petName << endl;
    cout << "   Age: " << petAge << endl;
}