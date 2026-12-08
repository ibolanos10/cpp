#include <iostream>
#include <iomanip>
#include "Logic.h"

using namespace std;

// Class cpp file helper to help with basic logic

Logic::Logic() { }

const string Logic::BUDGETRULE = "The 50/30/20 Rule";

/**
 * If prints msg as is
 * Else prints msg in center position, using border function to print whitespaces
 */
void Logic::println(string msg, int size) {
    if (size == 0) {
        cout << msg << endl;
    } else {
        int spaces = (size - msg.length()) / 2;
        border(spaces, " ", false);
        cout << msg << endl;
    }
}

// Prints msg with no new line
void Logic::print(string msg) {
    cout << msg;
}

// Prints empty newline
void Logic::println() {
    println("");
}

// Clears the screen by printing empty new lines
void Logic::clearScreen() {
    for (int i = 0; i < 50; i++) {
        println();
    }
}

/**
 * Prints border with symbol, size is num
 * Takes in default parameter newLine to print a new line if needed
 */
void Logic::border(int num, string symbol, bool newLine) {
    for (int i = 0; i < num; i++) {
        print(symbol);
    }
    if (newLine) {
        println();
    }
}

// Prints a Title wrapped in borders
void Logic::printTitle(string title, int size, string symbol) {
    border(size == 0 ? title.size() : size, symbol);
    println(title, size);
    border(size == 0 ? title.size() : size, symbol);
}

// Prints a List with ordered numbers
void Logic::printListTitle(string title[], int size) {
    for (int i = 0; i < size; i++) {
        println("(" + to_string(i + 1) + ") " + title[i]);
    }
}

// Clears the screen with a Title to display
void Logic::titleWithClearScreen(string title, int size, string symbol) {
    clearScreen();
    printTitle(title, size == 0 ? 0 : size, symbol);
}

/**
 * Clears the screen and lets the user know the max input
 * Then waits for user input
*/
void Logic::maxInput(int maxChoice) {
    titleWithClearScreen("Please enter correct input: [1 - " + to_string(maxChoice) + "]");
    input();
}

/**
 * Clears the screen and tells the user the enter a correct number
 * Then waits for user input
 */
void Logic::correctInput() {
    titleWithClearScreen("Please enter a correct input");
    input();
}

// Clears the screen and displays a program terminated message
void Logic::programTerminated() {
    titleWithClearScreen("program terminated");
}

// A waiting structure to get user interaction
void Logic::input() {
    string input;
    cout << "Type anything to continue > ";
    cin >> input;
}

/**
 * Prints Main Title for the program
 */
void Logic::printMainTitle() {
    string title = "Budget Analysis";
    string mainTitle[] = { 
        "See The 50/30/20 Rule",
        "See Sample Data", 
        "Add Budget", 
        "See Budget", 
        "Exit"
    };

    int width = mainTitle[0].size() + 5;
    titleWithClearScreen(title, width);
    printListTitle(mainTitle, 5);
    border(width, "-");
}

/**
 * Sections off each Budget Expense
 */
void Logic::printSectionFormat(string percent, string name, vector<string> section, int borderLength) {
    border(borderLength, "-");
    println(percent);
    println("\t" + name);
    for (int i = 0; i < section.size(); i++) {
        println("\t- " + section.at(i));
    }
    border(borderLength, "-");
}

// Budget Rule display
void Logic::printBudgetRule() {
    int twentyEight = 28;
    clearScreen();
    printTitle(BUDGETRULE, twentyEight, "-");
    printSectionFormat("50%", "Needs", needs, twentyEight);
    printSectionFormat("30%", "Wants", wants, twentyEight);
    printSectionFormat("20%", "Savings", savings, twentyEight);
    input();
}

// Returns an even number
int Logic::evenSize(int input) {
    return input % 2 == 0 ? input : input + 1;
}

/**
 * If userInput is not an int then -1 gets returned
 */
int Logic::validateIntInput() {
    string userInput;
    cin >> userInput;

    for (int i = 0; i < userInput.size(); i++) {
        if (!isdigit(userInput.at(i))) {
            userInput = "-1";
            break;
        }
    }

    return stoi(userInput);
}

/**
 * Returns all characters starting at index 4
 */
string Logic::getSubstrName(string name, bool space) {
    return name.substr(4) + (space ? " " : "");
}

/**
 * Makes all characters in a string lowercase
 */
string Logic::toLowerCase(string input) {

    for (char& letter : input) {
        letter = tolower(letter);
    }

    return input;
}

/**
 * Builds the file name for the Budget Analysis
 * Lower cases the name
 * Then if there is a space, it gets replaced by a '-'
 * Then adds an extension
 */
string Logic::buildFileName(string name) {
    string lowName = toLowerCase(name);

    for (char& letter : lowName) {
        if (isspace(letter)) {
            letter = '-';
        }
    }

    return lowName + "-budget-file.txt";
}

/**
 * Returns an int valid input
 */
bool Logic::isInvalidInput(int& input) {
    input = validateIntInput();

    return input < 0 ? true : false;
}

