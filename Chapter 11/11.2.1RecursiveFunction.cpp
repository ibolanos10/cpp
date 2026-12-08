#include <iostream>
using namespace std;

void backwardsAlphabet(char currLetter) {
    if (currLetter == 'a') {
        cout << currLetter << endl;
    } else {
        cout << currLetter << " ";
        backwardsAlphabet(currLetter - 1);
    }
}

int main() {
    char startingLetter;

    // type in z
    cin >> startingLetter;

    backwardsAlphabet(startingLetter);

    return 0;
}