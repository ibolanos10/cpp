#include <iostream>
#include <iomanip>
#include <sstream>
#include "Format.h"

// method that takes in User's budget details and displays it in a nice format
void Format::printBudgetDetail(User currentUser, vector<string> budgetList) {
    Budget currentBudget = currentUser.getBudget();
    clearScreen();

    string title = currentUser.userDetails();
    println(title);

    setTitleSize(evenSize(title.size()));
    setHalfTitleSize(this->titleSize / 2);

    setFill3('-', titleSize, "");

    int totalBudget = currentBudget.getTotalBudget(currentBudget.getIncome());

    for (int i = 0; i < budgetList.size(); i++) {
        int counter;
        setExpenseName(getSubstrName(budgetList.at(i)));
        char firstChar = budgetList.at(i).at(0);
        char lastChar;

        // helper statement to view current and last index
        if (i == 0) {
            lastChar = firstChar;
        } else {
            int temp = i - 1;
            lastChar = budgetList.at(temp).at(0);
        }

        if (firstChar == 'O') {
            string income = formatDollarValue(currentBudget.getIncome());
            printBudgetLine(income);
        } else if (firstChar == 'R') {
            if (lastChar != 'R') {
                printTitle("Needs - " + formatPercentageValue(currentBudget.getNeedsPercentage()), titleSize, "=");
            }
            string housing = formatDollarValue(currentBudget.getNeeds().getHousing());
            printBudgetLine(housing);
        } else if (firstChar == 'U') {
            if (lastChar != 'U') {
                printTitle("Utilities", titleSize, "-");
                counter = 0;
            }
            int sameCounter = counter++;
            string utility = formatDollarValue(currentBudget.getNeeds().getUtilities().at(sameCounter));
            setExpenseName(currentBudget.getNeeds().getUtilitiesName().at(sameCounter));
            leftSetFill3('-', halfTitleSize, this->expenseName);
            rightSetFill2(halfTitleSize, utility);
        } else if (firstChar == 'I') {
            if (lastChar != 'I') {
                printTitle("Insurances", titleSize, "-");
                counter = 0;
            }
            int sameCounter = counter++;
            string insurance = formatDollarValue(currentBudget.getNeeds().getInsurances().at(sameCounter));
            setExpenseName(currentBudget.getNeeds().getInsurancesName().at(sameCounter));
            leftSetFill3('-', halfTitleSize, this->expenseName);
            rightSetFill2(halfTitleSize, insurance);
        } else if (firstChar == 'G') {
            string groceries = formatDollarValue(currentBudget.getNeeds().getGroceries());
            printBudgetLine(groceries);
        } else if (firstChar == 'H') {
            string healthCare = formatDollarValue(currentBudget.getNeeds().getHealthcare());
            printBudgetLine(healthCare);
        } else if (firstChar == 'T') {
            string transportation = formatDollarValue(currentBudget.getNeeds().getTransportation());
            printBudgetLine(transportation);
        } else if (firstChar == 'P') {
            string personalCare = formatDollarValue(currentBudget.getNeeds().getPersonalCare());
            printBudgetLine(personalCare);
        } else if (firstChar == 'C') {
            string creditCards = formatDollarValue(currentBudget.getNeeds().getCreditCards());
            printBudgetLine(creditCards);
        } else if (firstChar == 'A') {
            if (lastChar != 'A') {
                printTitle("Wants - " + formatPercentageValue(currentBudget.getWantsPercentage()), titleSize, "=");
            }
            string amusement = formatDollarValue(currentBudget.getWants().getAmusement());
            printBudgetLine(amusement);
        } else if (firstChar == 'S') {
            string shopping = formatDollarValue(currentBudget.getWants().getShopping());
            printBudgetLine(shopping);
        } else if (firstChar == 'D') {
            string dinningOut = formatDollarValue(currentBudget.getWants().getDiningOut());
            printBudgetLine(dinningOut);
        } else if (firstChar == 'B') {
            if (lastChar != 'B') {
                printTitle("Subscriptions", titleSize, "-");
                counter = 0;
            }
            int sameCounter = counter++;
            string subscription = formatDollarValue(currentBudget.getWants().getSubscriptions().at(sameCounter));
            setExpenseName(currentBudget.getWants().getSubscriptionsName().at(sameCounter));
            leftSetFill3('-', halfTitleSize, this->expenseName);
            rightSetFill2(halfTitleSize, subscription);
        } else if (firstChar == 'M') {
            if (lastChar != 'M') {
                printTitle("Savings - " + formatPercentageValue(currentBudget.getSavingsPercentage()), titleSize, "=");
            }
            string retirement = formatDollarValue(currentBudget.getSavings().getRetirement());
            printBudgetLine(retirement);
        } else if (firstChar == 'N') {
            string investing = formatDollarValue(currentBudget.getSavings().getInvesting());
            printBudgetLine(investing);
        } else if (firstChar == 'E') {
            string emergencies = formatDollarValue(currentBudget.getSavings().getEmergencies());
            printBudgetLine(emergencies);
        } else if (firstChar == 'Y') {
            string debtRepayment = formatDollarValue(currentBudget.getSavings().getDeptRepayment());
            printBudgetLine(debtRepayment);
        }
    }
    setFill3('-', titleSize, "");
    setFill2(' ', "Total budget left: $" + to_string(totalBudget));
    println();
    input();
}

// method to add dollar symbol to expense
string Format::formatDollarValue(int expense) {
    return " $" + to_string(expense);
}

// method to manipulate string stream to 2 decimals and add percentage symbol
string Format::formatPercentageValue(double expense) {
    ostringstream oss;
    oss << fixed << setprecision(2) << expense << "%";
    return oss.str();
}

void Format::printBudgetLine(string expense) const {
    leftSetFill3('-', this->halfTitleSize, this->expenseName);
    rightSetFill2(this->halfTitleSize, expense);
}

// fills in the line with a desired symbol and a string input
void Format::setFill2(char symbol, string input) const {
    cout << setfill(symbol) << input << endl;
}

// fills in the line with a desired symbol, string input, and setting the line width
void Format::setFill3(char symbol, int size, string input) const {
    cout << setfill(symbol) << setw(size) << input << endl;
}

// left aligns the fill with desired symbol, line width, and string input
void Format::leftSetFill3(char symbol, int size, string input) const {
    cout << left << setfill(symbol) << setw(size) << input;
}

// right aligns the fill with line width and string input
void Format::rightSetFill2(int size, string input) const {
    cout << right << setw(size) << input << endl;
}

/**
 * Setters
 */

void Format::setTitleSize(int titleSize) {
    this->titleSize = titleSize;
}

void Format::setHalfTitleSize(int halfTitleSize) {
    this->halfTitleSize = halfTitleSize;
}

void Format::setExpenseName(string expenseName) {
    this->expenseName = expenseName;
}
