#include <iostream>
#include "User.h"

using namespace std;

User::User() { 
    this->name = "Sample Name";
    this->occupation = "Sample Occupation";
    this->fileName = "sample-budget-file.txt";
}

User::User(string userName, string userProfession) {
    this->name = userName;
    this->occupation = userProfession;
}

Budget User::getBudget() const {
    return this->budget;
}

Budget& User::getBudget() {
    return this->budget;
}

void User::setBudget(Budget userBudget) {
    this->budget = userBudget;
}

string User::userDetails() {
    return "Budget Data for " + this->name + " who works as a " + this->occupation;
}

string User::getName() const {
    return this->name;
}

void User::setName(string name) {
    this->name = name;
}

string User::getProfession() const {
    return this->occupation;
}

void User::setOccupation(string occupation) {
    this->occupation = occupation;
}

string User::getFileName() const {
    return this->fileName;
}

void User::setFileName(string fileName) {
    this->fileName = fileName;
}

void User::setNameAndOccupation(string name, string occupation) {
    this->name = name;
    this->occupation = occupation;
}