#include "Savings.h"

// cpp file to house user Saving's expenses

Savings::Savings() {
    retirement = 0;
    investing = 0;
    emergencies = 0;
    deptRepayment = 0;
}

/*
 * Getters and Setters
*/

int Savings::getRetirement() const {
    return this->retirement;
}

void Savings::setRetirement(int retirementReceipt) {
    this->retirement = retirementReceipt;
}

int Savings::getInvesting() const {
    return this->investing;
}

void Savings::setInvesting(int investingReceipt) {
    this->investing = investingReceipt;
}

int Savings::getEmergencies() const {
    return this->emergencies;
}

void Savings::setEmergencies(int emergency) {
    this->emergencies = emergency;
}

int Savings::getDeptRepayment() const {
    return this->deptRepayment;
}

void Savings::setDeptRepayment(int deptPayOff) {
    this->deptRepayment = deptPayOff;
}