#ifndef BUDGET_LOGIC_H
#define BUDGET_LOGIC_H

#include "Budget.h"
#include "Logic.h"

class BudgetLogic : public Budget {
    public:
        BudgetLogic();
        BudgetLogic(User& user);
        
        Budget getBudget() const;
        vector<char> getNeedExpenses() const;
        vector<char> getWantExpenses() const;
        vector<char> getSavingExpenses() const;
        
        vector<string> getNeedQuestions() const;       
        vector<string> getWantQuestions() const;
        vector<string> getSavingQuestions() const;

        string mapExpenseName(char expense, bool plural = true);

        void addIncome();
        void addExpenses(const vector<string>& questions, const vector<char>& expenses, bool savings = false);
        void addVectorExpenses(vector<char> expenses, int startIndex);
        void mapVectorName(char expense, string name);
        void mapExpenses(char expense, int amount);
        void setBudget();
    private:
        Logic logic;
        User user;
        Budget budget;
        Needs needs;
        Wants wants;
        Savings savings;

        vector<char> needExpenses { 'R', 'G', 'H', 'T', 'P', 'C', 'U', 'I' };
        vector<string> needQuestions;
        vector<char> wantsExpenses { 'A', 'S', 'D', 'B' };
        vector<string> wantsQuestions;
        vector<char> savingsExpenses { 'M', 'N', 'E', 'Y' };
        vector<string> savingsQuestions;
};

#endif