#include <iostream>
#include <string>
using namespace std;

int main() {
    char firstInput;
    string restInput;
    int numChars;
    string zs;

    cin >> firstInput;
    getline(cin, restInput);
    numChars = 0;

    for (int i = 0; i < restInput.size(); i++) {
        if (firstInput == restInput.at(i)) {
            numChars++;
        }
    }

    if (numChars == 1) {
        zs = "";
    } else {
        zs = "'s";
    }

    cout << numChars << " " << firstInput << zs << endl;

    return 0;
}