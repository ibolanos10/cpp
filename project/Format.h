#ifndef FORMAT_H
#define FORMAT_H

#include "Logic.h"

// Format h file to show User's Budget expense in a custom format
class Format : public Logic {
    public:
        void printBudgetDetail(User currentUser, vector<string> budgetList);
        void printBudgetLine(string expense) const;
        void setFill2(char symbol, string input) const;
        void setFill3(char symbol, int size, string input) const;
        void leftSetFill3(char symbol, int size, string input) const;
        void rightSetFill2(int size, string input) const;
        void setTitleSize(int titleSize);
        void setHalfTitleSize(int halfTitleSize);
        void setExpenseName(string expenseName);

        string formatDollarValue(int expense);
        string formatPercentageValue(double percentage);
    private:
        int titleSize;
        int halfTitleSize;
        string expenseName;
};

#endif