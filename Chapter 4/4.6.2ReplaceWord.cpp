#include <iostream>
#include <string>
using namespace std;

int main() {
    string userText;
    int usaIndex;

    cout << "Enter text: ";
    getline(cin, userText);

    // At least one occurrence exits
    while (userText.find("U.S.A.") != string::npos) {
        // Get index of first instance
        usaIndex = userText.find("U.S.A.");

        // U.S.A. is 6 characters long
        userText.replace(usaIndex, 6, "USA");
    }

    cout << "New text: " << userText << endl;

    return 0;
}