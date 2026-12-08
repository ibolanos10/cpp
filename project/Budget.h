#ifndef BUDGET_H
#define BUDGET_H

#include "Needs.h"
#include "Wants.h"
#include "Savings.h"
#include <vector>
using namespace std;

// Main h file Budget Class to house all budget expenses
class Budget {
    public:
        Budget();
        Needs getNeeds() const;
        Needs& getNeeds();
        Wants getWants() const;
        Wants& getWants();
        Savings getSavings() const;
        Savings& getSavings();

        int getIncome() const;
        int getTotalBudget(int income);
        int getTotalNeedsBudget();
        int getTotalWantsBudget();
        int getTotatSavingsBudget();
        int mapExpenses(char firstChar, char lastChar, int& counter);

        double getNeedsPercentage() const;
        double getWantsPercentage() const;
        double getSavingsPercentage() const;
        double getBudgetPercentage(int income, int budgetExpense);
        
        vector<string> getBudgetList() const;

        void setIncome(int income);
        void setNeeds(Needs userNeeds);
        void setWants(Wants userWants);
        void setSavings(Savings userSavings);
        void setBudgetList(string budgetName);
        void setNeedsPercentage(double percentage);
        void setWantsPercentage(double percentage);        
        void setSavingsPercentage(double percentage);
    private:
        Needs needs;
        Wants wants;
        Savings savings;
        int income;
        double needsPercentage;
        double wantsPercentage;
        double savingsPercentage;
        vector<string> budgetList;
};

#endif