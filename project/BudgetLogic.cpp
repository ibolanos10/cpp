#include <iostream>
#include "BudgetLogic.h"
using namespace std;

BudgetLogic::BudgetLogic() {}

BudgetLogic::BudgetLogic(User& user) {
    this->budget.setBudgetList("F - " + user.getName());
    this->budget.setBudgetList("J - " + user.getProfession());

    needQuestions.push_back("housing");
    needQuestions.push_back("groceries");
    needQuestions.push_back("healthcare");
    needQuestions.push_back("transportation expenses");
    needQuestions.push_back("personal care");
    needQuestions.push_back("credit card payments overall");

    wantsQuestions.push_back("amusement");
    wantsQuestions.push_back("shopping overall");
    wantsQuestions.push_back("dining out");

    savingsQuestions.push_back("retirement savings");
    savingsQuestions.push_back("investing savings");
    savingsQuestions.push_back("emergency fund");
    savingsQuestions.push_back("debt repayments");
}

Budget BudgetLogic::getBudget() const {
    return this->budget;
}

void BudgetLogic::setBudget() {
    this->budget.setNeeds(needs);
    this->budget.setWants(wants);
    this->budget.setSavings(savings);
}

void BudgetLogic::addIncome() {
    bool invalidInput = false;
    int amount = 0;
    do {
        logic.titleWithClearScreen("How much is your income for 1 month?");
        cout << "> $";
        invalidInput = logic.isInvalidInput(amount);

        if (invalidInput) {
            logic.correctInput();
        }

    } while (invalidInput);
    
    this->budget.setIncome(amount);
    this->budget.setBudgetList("O - Income");
}

void BudgetLogic::addExpenses(const vector<string>& questions, const vector<char>& expenses, bool savings) {
    string startQuestion = savings ? "How much are you setting aside for " : "How much on ";
    for (int i = 0; i < questions.size(); i++) {
        bool invalidInput = false;
        int amount = 0;
        do {
            logic.titleWithClearScreen(startQuestion + questions.at(i) + "?");
            cout << "> $";
            invalidInput = logic.isInvalidInput(amount);

            if (invalidInput) {
                logic.correctInput();
            }
        } while (invalidInput);
        
        mapExpenses(expenses.at(i), amount);
    }
}

void BudgetLogic::addVectorExpenses(vector<char> expenses, int startIndex) {
    for (int i = startIndex; i < expenses.size(); i++) {
        string userInput;
        string pluralExpense = mapExpenseName(expenses.at(i));
        string expense = mapExpenseName(expenses.at(i), false);
        bool invalidInput = false;

        do {
            logic.titleWithClearScreen("Do you have any " + pluralExpense + "? (y/n)");
            cout << "> ";
            cin >> userInput;

            invalidInput = userInput != "y" && userInput != "n";

            if (invalidInput) {
                logic.correctInput();
            }

        } while (invalidInput);
        
        if (userInput == "y") {
            int size;
            invalidInput = false;

            do {
                logic.titleWithClearScreen("How much " + pluralExpense + " do you have?");
                cout << "> ";

                invalidInput = logic.isInvalidInput(size);

                if (invalidInput) {
                    logic.correctInput();
                } 
                
                if (size > 10) {
                    logic.maxInput(10);
                    invalidInput = true;
                }

            } while (invalidInput);

            for (int j = 0; j < size; j++) {
                int amount = 0;
                logic.titleWithClearScreen("What is the name for this " + expense + "?");
                cout << "> ";
                cin.ignore();
                getline(cin, userInput);
                mapVectorName(expenses.at(i), userInput);
                invalidInput = false;
                do {
                    logic.titleWithClearScreen("How much do you pay for " + userInput + " " + expense + "?");
                    cout << "> $";
                    invalidInput = logic.isInvalidInput(amount);

                    if (invalidInput) {
                        logic.correctInput();
                    }

                } while (invalidInput);
                
                mapExpenses(expenses.at(i), amount);
            }
        } else if (userInput == "n") {
            mapVectorName(expenses.at(i), "No Data");
            mapExpenses(expenses.at(i), 0);
        }
    }
}

string BudgetLogic::mapExpenseName(char expense, bool plural) {
    if (expense == 'U') {
            return plural ? "utilities" : "utility";
    } else if (expense == 'I') {
            return plural ? "insurances" : "insurance";
    } else {
            return plural ? "subscriptions" : "subscription";
    }
}

void BudgetLogic::mapVectorName(char expense, string name) {
    switch (expense) {
        case 'U':
            this->needs.setUtilitiesName(name + " ");
            this->budget.setBudgetList(string(1, expense) + " - " + name);
            break;
        case 'I':
            this->needs.setInsurancesName(name + " ");
            this->budget.setBudgetList(string(1, expense) + " - " + name);
            break;
        case 'B':
            this->wants.setSubscriptionsName(name + " ");
            this->budget.setBudgetList(string(1, expense) + " - " + name);
            break;
    }
}

void BudgetLogic::mapExpenses(char expense, int amount) {
    switch (expense) {
        case 'R':
            this->needs.setHousing(amount);
            this->budget.setBudgetList(string(1, expense) + " - Housing");
            break;
        case 'G':
            this->needs.setGroceries(amount);
            this->budget.setBudgetList(string(1, expense) + " - Groceries");
            break;
        case 'H':
            this->needs.setHealthcare(amount);
            this->budget.setBudgetList(string(1, expense) + " - Healthcare");
            break;
        case 'T':
            this->needs.setTransportation(amount);
            this->budget.setBudgetList(string(1, expense) + " - Transportation");
            break;
        case 'P':
            this->needs.setPersonalCare(amount);
            this->budget.setBudgetList(string(1, expense) + " - Personal Care");
            break;
        case 'C':
            this->needs.setCreditCards(amount);
            this->budget.setBudgetList(string(1, expense) + " - Credit Card Payments");
            break;
        case 'U':
            this->needs.setUtilities(amount);
            break;
        case 'I':
            this->needs.setInsurances(amount);
            break;
        case 'A':
            this->wants.setAmusement(amount);
            this->budget.setBudgetList(string(1, expense) + " - Amusement");
            break;
        case 'S':
            this->wants.setShopping(amount);
            this->budget.setBudgetList(string(1, expense) + " - Shopping");
            break;
        case 'D':
            this->wants.setDiningOut(amount);
            this->budget.setBudgetList(string(1, expense) + " - Dining Out");
            break;
        case 'B':
            this->wants.setSubscriptions(amount);
            break;    
        case 'M':
            this->savings.setRetirement(amount);
            this->budget.setBudgetList(string(1, expense) + " - Retirement");
            break;
        case 'N':
            this->savings.setInvesting(amount);
            this->budget.setBudgetList(string(1, expense) + " - Investing");
            break;
        case 'E':
            this->savings.setEmergencies(amount);
            this->budget.setBudgetList(string(1, expense) + " - Emergencies");
            break;
        case 'Y':
            this->savings.setDeptRepayment(amount);
            this->budget.setBudgetList(string(1, expense) + " - Debt Repayment");
            break;
        }
}

/**
 * Getters
 */

vector<string> BudgetLogic::getNeedQuestions() const {
    return this->needQuestions;
}

vector<string> BudgetLogic::getWantQuestions() const {
    return this->wantsQuestions;
}

vector<string> BudgetLogic::getSavingQuestions() const {
    return this->savingsQuestions;
}

vector<char> BudgetLogic::getNeedExpenses() const {
    return this->needExpenses;
}

vector<char> BudgetLogic::getWantExpenses() const {
    return this->wantsExpenses;
}

vector<char> BudgetLogic::getSavingExpenses() const {
    return this->savingsExpenses;
}
