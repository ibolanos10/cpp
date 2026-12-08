#include <iostream>
#include <string>
using namespace std;

int main() {
    string phoneStr;            // User input: Phone number string
    unsigned int i;             // Current element in phone number string
    char currChar;              // Current char (character) in phone number string

    cout << "Enter phone number: ";
    cin >> phoneStr;

    cout << "Numbers only: ";
    for (i = 0; i <phoneStr.size(); i++) {
        currChar = phoneStr.at(i);
        if ((currChar >= '0') && (currChar <= '9')) {
            cout << currChar;       // Print element as is
        } 
        // FIXME: Add else-if branches for letters and hyphen
        else {
            cout << "?";
        }
    }

    cout << endl;

    /*
        FIXME comment: is commonly used to indicate program parts to be fixed or added
        Some editor tools automatically highlight the FIXME comment to attract the 
        programmer's attention
    */

    return 0;
}