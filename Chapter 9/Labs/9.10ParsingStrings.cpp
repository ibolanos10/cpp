#include <iostream>
#include <sstream>
#include <cctype>
#include <string>
using namespace std;

string sanitizeDisplay(string word) {

    while (isspace(word.at(0))) {
        word = word.substr(1);
    }

    while (isspace(word.at(word.size() - 1))) {
        word = word.substr(0, word.size() - 1);
    }

    return word;
}

int main() {
    string inputString;
    string firstWord;
    string secondWord;
    bool comma;
    int commaLocation;
    unsigned int i;

    while (true) {
        cout << "Enter input string:" << endl;

        if (!getline(cin, inputString)) {
            break;
        }
        
        if (inputString == "q") {
            break;
        }

        comma = false;

        for (i = 0; i < inputString.size(); i++) {
            if (inputString.at(i) == ',') {
                commaLocation = i;
                comma = true;
                break;
            }
        }

        if (!comma) {
            cout << "Error: No comma in string." << endl << endl;
        } else {
            firstWord = inputString.substr(0, commaLocation);
            secondWord = inputString.substr(commaLocation + 1);

            firstWord = sanitizeDisplay(firstWord);
            secondWord = sanitizeDisplay(secondWord);

            cout << "First word: " << firstWord << endl;
            cout << "Second word: " << secondWord << endl << endl;
        }
    }
}