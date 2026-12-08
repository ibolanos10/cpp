#ifndef LOGIC_H
#define LOGIC_H

#include "User.h"
#include <string>

// Class h file helper to help with basic structuring
class Logic {
    public:
        Logic();
        void println(string msg, int size = 0);
        void print(string msg);
        void println();
        void clearScreen();
        void border(int num, string symbol = "-", bool newLine = true);
        void printTitle(string title, int size = 0, string symbol = "-");
        void printMainTitle();
        void titleWithClearScreen(string title, int size = 0, string symbol = "-");
        void printListTitle(string title[], int size);
        void input();
        void printSectionFormat(string percent, string head, vector<string> section, int size);
        void printBudgetRule();
        void maxInput(int maxChoice);
        void correctInput();
        void programTerminated();

        int evenSize(int input);
        int validateIntInput();

        string getSubstrName(string name, bool space = true);
        string toLowerCase(string input);
        string buildFileName(string name);

        bool isInvalidInput(int& input);
    private:
        static const string BUDGETRULE;
        vector<string> needs = { "Housing", "Utilities", "Insurance", "Groceries", "Healthcare",
             "Transportation", "Personal Care", "Credit Cards"} ;
        vector<string> wants = { "Amusement", "Shopping", "Dining Out", "Subscriptions" };
        vector<string> savings = { "Retirement", "Investing", "Emergencies", "Dept Repayment" };
};

#endif

