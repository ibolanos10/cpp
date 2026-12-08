#include <iostream>
#include <cstring>
using namespace std;

int main() {
    const int MAX_USER_INPUT = 100;
    char userInput[MAX_USER_INPUT];
    char* stringPos = nullptr;

    cout << "Enter a line of text: ";
    cin.getline(userInput, MAX_USER_INPUT);

    // search first occurrence
    stringPos = strchr(userInput, '!');

    // search last occurence
    // stringPos = strrchr(userInput, '!');
    // middle r means reverses

    if (stringPos != nullptr) {
        *stringPos = '.';
    }

    // search string
    stringPos = strstr(userInput, "Boo");

    if (stringPos != nullptr) {
        strncpy(stringPos, "---", 3);
    }

    cout << "Censored: " << userInput << endl;

    return 0;
}