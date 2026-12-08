#include <iostream>
#include <fstream>

#include "AddData.h"
#include "User.h"
#include "BudgetLogic.h"
#include "Format.h"
using namespace std;

// cpp file to add budget data for User
void addData(Logic logic, User& user) {
    BudgetLogic budgetLogic(user);

    budgetLogic.addIncome();
    budgetLogic.addExpenses(budgetLogic.getNeedQuestions(), budgetLogic.getNeedExpenses());
    budgetLogic.addVectorExpenses(budgetLogic.getNeedExpenses(), 6);
    budgetLogic.addExpenses(budgetLogic.getWantQuestions(), budgetLogic.getWantExpenses());
    budgetLogic.addVectorExpenses(budgetLogic.getWantExpenses(), 3);
    budgetLogic.addExpenses(budgetLogic.getSavingQuestions(), budgetLogic.getSavingExpenses(), true);

    budgetLogic.setBudget();
    user.setBudget(budgetLogic.getBudget());

    addFile(logic, user);
}

// method to add data to a file
void addFile(Logic logic, User& user) {
    ofstream outFS;
    int counter;
    user.setFileName(logic.buildFileName(user.getName()));

    outFS.open(user.getFileName());

    if (!outFS.is_open()) {
        cout << "Error: could not create file, please try again at a later time." << endl;
    } else {
        vector<string> budgetList = user.getBudget().getBudgetList();
        for (int i = 0; i < budgetList.size(); i++) {
            char firstChar = budgetList.at(i).at(0);
            char lastChar;

            if (i == 0) {
                lastChar = firstChar;
            } else {
                int temp = i - 1;
                lastChar = budgetList.at(temp).at(0);
            }

            outFS << budgetList.at(i) << endl;
            outFS << user.getBudget().mapExpenses(firstChar, lastChar, counter);

            if (firstChar != 'Y') {
                outFS << endl;
            }
        }

        outFS.close();
    }

    Format format;
    format.printBudgetDetail(user, user.getBudget().getBudgetList());
}
