#include <iostream>
#include <string>
using namespace std;

/*  Output every possible permutation of a word.
    Each recursive call moves a letter from
    remainLetters to scramLetters
*/

void scrambleLetters(string remainLetters, string scramLetters) {
    string tmpString;
    unsigned int i;

    // Base case: All letters used
    if (remainLetters.size() == 0) {
        cout << scramLetters << endl;
    } else {
        // Recursive case: move a letter from remaining to scrambled letters
        for (i = 0; i < remainLetters.size(); i++) {
            // Move letter to scrambled letters
            tmpString = remainLetters.substr(i, 1);
            remainLetters.erase(i, 1);
            scramLetters = scramLetters + tmpString;

            scrambleLetters(remainLetters, scramLetters);

            // Put letter back in remaining letters
            remainLetters.insert(i, tmpString);
            scramLetters.erase(scramLetters.size() - 1, 1);
        }
    }
}

int main() {
    string wordScramble;

    cout << "Enter a word to be scrambled: ";
    cin >> wordScramble;

    scrambleLetters(wordScramble, "");

    return 0;
}