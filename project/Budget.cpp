#include "Budget.h"
#include <iostream>

// Constructor setting income to 0
Budget::Budget() {
    income = 0;
}

// Method to get user total budget remaining
int Budget::getTotalBudget(int income) {
    int needsExpense = getTotalNeedsBudget();
    setNeedsPercentage(getBudgetPercentage(income, needsExpense));

    int wantsExpense = getTotalWantsBudget();
    setWantsPercentage(getBudgetPercentage(income, wantsExpense));

    int savingsExpense = getTotatSavingsBudget();
    setSavingsPercentage(getBudgetPercentage(income, savingsExpense));

    return income - needsExpense - wantsExpense - savingsExpense;
}

// method to get total Needs Expenses
int Budget::getTotalNeedsBudget() {
    int totalNeedsExpense = 0;
    totalNeedsExpense += needs.getHousing();
    totalNeedsExpense += needs.getGroceries();
    totalNeedsExpense += needs.getHealthcare();
    totalNeedsExpense += needs.getTransportation();
    totalNeedsExpense += needs.getPersonalCare();
    totalNeedsExpense += needs.getCreditCards();

    for (int i = 0; i < needs.getUtilities().size(); i++) {
        totalNeedsExpense += needs.getUtilities().at(i);
    }

    for (int i = 0; i < needs.getInsurances().size(); i++) {
        totalNeedsExpense += needs.getInsurances().at(i);
    }

    return totalNeedsExpense;
}

// method to get total Wants Expenses
int Budget::getTotalWantsBudget() {
    int totalWantsExpense = 0;
    totalWantsExpense += wants.getAmusement();
    totalWantsExpense += wants.getShopping();
    totalWantsExpense += wants.getDiningOut();

    for (int i = 0; i < wants.getSubscriptions().size(); i++) {
        totalWantsExpense += wants.getSubscriptions().at(i);
    }

    return totalWantsExpense;
}

// method to get total Savings Expenses
int Budget::getTotatSavingsBudget() {
    int totalSavingsExpense = 0;
    totalSavingsExpense += savings.getRetirement();
    totalSavingsExpense += savings.getInvesting();
    totalSavingsExpense += savings.getEmergencies();
    totalSavingsExpense += savings.getDeptRepayment();

    return totalSavingsExpense;
}

/**
 * Percentage calculator for each expense
 */
double Budget::getBudgetPercentage(int income, int budgetExpense) {
    return budgetExpense * 100.0 / income;
}

// helper method to map expenses to actual value
int Budget::mapExpenses(char firstChar, char lastChar, int& counter) {
    switch (firstChar) {
        case 'F':
            return 0;
        case 'J':
            return 0;
        case 'O':
            return getIncome();
        case 'R':
            return getNeeds().getHousing();
        case 'G':
            return getNeeds().getGroceries();
        case 'H':
            return getNeeds().getHealthcare();
        case 'T':
            return getNeeds().getTransportation();
        case 'P':
            return getNeeds().getPersonalCare();
        case 'C':
            return getNeeds().getCreditCards();
        case 'U':
            if (lastChar != 'U') {
                counter = 0;
            }
            return getNeeds().getUtilities().at(counter++);
        case 'I':
            if (lastChar != 'I') {
                counter = 0;
            }
            return getNeeds().getInsurances().at(counter++);
        case 'A':
            return getWants().getAmusement();
        case 'S':
            return getWants().getShopping();
        case 'D':
            return getWants().getDiningOut();
        case 'B':
            if (lastChar != 'B') {
                counter = 0;
            }
            return getWants().getSubscriptions().at(counter++);
        case 'M':
            return getSavings().getRetirement();
        case 'N':
            return getSavings().getInvesting();
        case 'E':
            return getSavings().getEmergencies();
        case 'Y':
            return getSavings().getDeptRepayment();
        default:
            return 0;
        }
}

/*
 * Getters and Setters
*/

int Budget::getIncome() const {
    return this->income;
}

void Budget::setIncome(int income) {
    this->income = income;
}

Needs Budget::getNeeds() const {
    return this->needs;
}

Needs& Budget::getNeeds() {
    return this->needs;
}

void Budget::setNeeds(Needs userNeeds) {
    this->needs = userNeeds;
}

Wants Budget::getWants() const {
    return this->wants;
}

Wants& Budget::getWants() {
    return this->wants;
}

void Budget::setWants(Wants userWants) {
    this->wants = userWants;
}

Savings Budget::getSavings() const {
    return this->savings;
}

Savings& Budget::getSavings() {
    return this->savings;
}

void Budget::setSavings(Savings userSavings) {
    this->savings = userSavings;
}

vector<string> Budget::getBudgetList() const {
    return this->budgetList;
}

void Budget::setBudgetList(string budgetName) {
    this->budgetList.push_back(budgetName);
}

double Budget::getNeedsPercentage() const {
    return this->needsPercentage;
}

void Budget::setNeedsPercentage(double needsPercentage) {
    this->needsPercentage = needsPercentage;
}

double Budget::getWantsPercentage() const {
    return this->wantsPercentage;
}

void Budget::setWantsPercentage(double wantsPercentage) {
    this->wantsPercentage = wantsPercentage;
}

double Budget::getSavingsPercentage() const {
    return this->savingsPercentage;
}

void Budget::setSavingsPercentage(double savingsPercentage) {
    this->savingsPercentage = savingsPercentage;
}