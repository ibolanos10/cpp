#include <iostream>
#include <fstream>
#include <string>

#include "ReadData.h"
#include "Format.h"
#include "User.h"
using namespace std;

/**
 * Only saves unique strings from a file
 */
void setDataType(Logic logic, User& user, Budget& budget, string header) {
    switch(header.at(0)) {
        case 'F':
            user.setName(logic.getSubstrName(header, false));
            break;
        case 'J':
            user.setOccupation(logic.getSubstrName(header, false));
            break;
        case 'U':
            budget.getNeeds().setUtilitiesName(logic.getSubstrName(header));
            break;
        case 'I':
            budget.getNeeds().setInsurancesName(logic.getSubstrName(header));
            break;
        case 'B':
            budget.getWants().setSubscriptionsName(logic.getSubstrName(header));
            break;
        default:
            break;
    }
}

// setting file data to appropriate Budget classes
void readFile(Logic logic, User& user, Budget& budget, ifstream& sampleFS, string data) {
    char firstChar = data.at(0);
    if (isalpha(firstChar)) {
        setDataType(logic, user, budget, data);
        budget.setBudgetList(data);
        getline(sampleFS, data);
    }

    /**
     * Maps the corresponding character to the budget expense
     */
    switch(firstChar) {
        case 'O':
            budget.setIncome(stoi(data));
            break;
        case 'R':
            budget.getNeeds().setHousing(stoi(data));
            break;
        case 'U':
            budget.getNeeds().setUtilities(stoi(data));
            break;
        case 'I':
            budget.getNeeds().setInsurances(stoi(data));
            break;
        case 'G':
            budget.getNeeds().setGroceries(stoi(data));
            break;
        case 'H':
            budget.getNeeds().setHealthcare(stoi(data));
            break;
        case 'T':
            budget.getNeeds().setTransportation(stoi(data));
            break;
        case 'P':
            budget.getNeeds().setPersonalCare(stoi(data));
            break;
        case 'C':
            budget.getNeeds().setCreditCards(stoi(data));
            break;
        case 'A':
            budget.getWants().setAmusement(stoi(data));
            break;
        case 'S':
            budget.getWants().setShopping(stoi(data));
            break;
        case 'D':
            budget.getWants().setDiningOut(stoi(data));
            break;
        case 'B':
            budget.getWants().setSubscriptions(stoi(data));
            break;
        case 'M':
            budget.getSavings().setRetirement(stoi(data));
            break;
        case 'N':
            budget.getSavings().setInvesting(stoi(data));
            break;
        case 'E':
            budget.getSavings().setEmergencies(stoi(data));
            break;
        case 'Y':
            budget.getSavings().setDeptRepayment(stoi(data));
            break;
    }
}

// method to open and read data from file
void readData(Logic logic, User& user, string file) {
    Budget budget;
    ifstream fileFS;
    string data;

    fileFS.open(file);

    if (!fileFS.is_open()) {
        cout << "Could not open file to view Sample Data\nPlease try again at a later time." << endl;
    } else {
        getline(fileFS, data);
        while (!fileFS.fail()) {
            readFile(logic, user, budget, fileFS, data);
            getline(fileFS, data);
        }

        user.setBudget(budget);
        fileFS.close();
    }
}

// display all user data from file into a nice format for the user to see
void displayUserData(Logic logic, User& user) {
    logic.clearScreen();
    Format format;
    format.printBudgetDetail(user, user.getBudget().getBudgetList());
}

// from main method to show data from a file
void showData(Logic logic, User& user, string file) {
    readData(logic, user, file);
    displayUserData(logic, user);
}