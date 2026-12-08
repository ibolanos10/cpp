#include <iostream>
#include <string>
#include <fstream>

#include "ReadData.h"
#include "AddData.h"
#include "User.h"
#include "Logic.h"

using namespace std;

/*
    Capstone Project Final Program
    Student: Isaac Bolanos
    Professor: Jeff Hemmes
*/

User gatherUserDetails(Logic logic);
void seeBudget(Logic logic, User& user);
void seeSampleData(Logic logic);

// Main to run program
int main() {
    Logic logic;
    User user;
    int choice;

    /**
     * Using a do-while loop to iterate through the program
     * Using a switch case to define user inputs
     * Will terminate the program once the user inputs 5
     */

    do {

        logic.printMainTitle();
            
        cout << "> ";
        choice = logic.validateIntInput();
        
        switch (choice) {
            case 1:
                logic.printBudgetRule();
                break;
            case 2:
                seeSampleData(logic);
                break;
            case 3:
                user = gatherUserDetails(logic);
                addData(logic, user);
                break;
            case 4:
                seeBudget(logic, user);
                break;
            case 5:
                logic.programTerminated();
                return 0;
            default:
                logic.maxInput(5);
                break;
        }

    } while (choice != 5);
}

// Gathering User details
User gatherUserDetails(Logic logic) {
    User tempUser;
    string name;
    string occupation;

    int choice;
    bool invalidInput = false;

    do {

        logic.titleWithClearScreen("Please enter your name");
        cout << "> ";
        cin.ignore();
        getline(cin, name);
        logic.titleWithClearScreen("Please enter your occupation [Student, Software Developer, Construction Worker, Health Administration, etc...]");
        cout << "> ";
        getline(cin, occupation);

        string title = "Your name is " + name + " and your occupation is " + occupation + "?";
        logic.titleWithClearScreen(title);
        logic.println("Is this correct?");
        string choices[] = { 
            "Yes", 
            "No, I want to change"
        };

        logic.printListTitle(choices, 2);
        logic.border(title.size());
        cout << "> ";
        choice = logic.validateIntInput();

        if (choice == 1) {
            tempUser.setNameAndOccupation(name, occupation);
            invalidInput = false;
        } else if (choice == 2) {
            invalidInput = true;
        } else {
            logic.maxInput(2);
            invalidInput = true;
        }

    } while (invalidInput);
    
    return tempUser;
}

// Pass in a temp user to display sample data
void seeSampleData(Logic logic) {
    User sampleUser;
    showData(logic, sampleUser, sampleUser.getFileName());
}

/**
 * Attempt to see current budget for user
 * If not ask user to type in their name to look up an existing file
 */
void seeBudget(Logic logic, User& user) {

    ifstream fileFS;
    string name;
    string fileName;
    logic.titleWithClearScreen("Enter your name to search file");
    cout << "> ";
    cin.ignore();
    getline(cin, name);
    fileName = logic.buildFileName(name);
    fileFS.open(fileName);

    if (!fileFS.is_open()) {
        logic.titleWithClearScreen("No file exists");
        logic.input();
    } else {
        fileFS.close();
        showData(logic, user, fileName);
    }
}