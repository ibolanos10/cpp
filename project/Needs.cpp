#include "Needs.h"

// cpp file to house user Need's expenses

Needs::Needs() {
    housing = 0;
    groceries = 0;
    healthcare = 0;
    transportation = 0;
    personalCare = 0;
    creditCards = 0;
}

/*
 * Getters and Setters
*/

int Needs::getHousing() const {
    return this->housing;
}

void Needs::setHousing(int housingReceipt) {
    this->housing = housingReceipt;
}

int Needs::getGroceries() const {
    return this->groceries;
}

void Needs::setGroceries(int groceriesReceipt) {
    this->groceries = groceriesReceipt;
}

int Needs::getHealthcare() const {
    return this->healthcare;
}

void Needs::setHealthcare(int healthcareReceipt) {
    this->healthcare = healthcareReceipt;
}

int Needs::getTransportation() const {
    return transportation;
}

void Needs::setTransportation(int transportationReceipt) {
    this->transportation = transportationReceipt;
}

int Needs::getPersonalCare() const {
    return personalCare;
}

void Needs::setPersonalCare(int personalCareReceipt) {
    this->personalCare = personalCareReceipt;
}

int Needs::getCreditCards() const {
    return this->creditCards;
}


void Needs::setCreditCards(int creditCardReceipt) {
    this->creditCards = creditCardReceipt;
}

vector<int> Needs::getUtilities() const {
    return this->utilities;
}

void Needs::setUtilities(int utility) {
    this->utilities.push_back(utility);
}

// Will be inserted at the same utility indexes

vector<string> Needs::getUtilitiesName() const {
    return this->utilitiesName;
}

void Needs::setUtilitiesName(string utilityName) {
    this->utilitiesName.push_back(utilityName);
}

vector<int> Needs::getInsurances() const {
    return this->insurances;
}

void Needs::setInsurances(int insurance) {
    this->insurances.push_back(insurance);
}

// Will be inserted at the same insurace indexes

vector<string> Needs::getInsurancesName() const {
    return this->insurancesName;
}

void Needs::setInsurancesName(string insuranceName) {
    this->insurancesName.push_back(insuranceName);
}