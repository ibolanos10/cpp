#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int main() {
    istringstream inSS;
    string lineString;
    string firstName;
    string lastName;
    int userAge;
    bool inputDone;

    inputDone = false;

    cout << "Enter \"firstname lastname age\" on each line" << endl;
    cout << "(\"Exit\" as firstname exits)." << endl << endl;

    while (!inputDone) {
        // getline() is a standard library function for reading in a line
        // of user input up until a newline character
        getline(cin, lineString);
        
        // clear() is an iostream function that resets the stream's state,
        // allowing new strings copied into the stream's buffer to be 
        // read from the beginning
        inSS.clear();
        
        // str() is a string stream function that copies a string into the
        // string stream's input buffer
        inSS.str(lineString);

        inSS >> firstName;

        if (firstName == "Exit") {
            cout << "   Exiting." << endl;
            inputDone = true;
        } else {
            inSS >> lastName;
            inSS >> userAge;

            cout << "   First name: " << firstName << endl;
            cout << "   Last name: " << lastName << endl;
            cout << "   Age: " << userAge << endl;
        }
    }

    return 0;
}