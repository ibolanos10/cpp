#include <iostream>
using namespace std;

void guessNumber(int lowVal, int highVal) {
    // Midpoint of low and high value
    int midVal;
    char userAnswer;

    midVal = (highVal + lowVal) / 2;

    cout << "Is it " << midVal << "? (1/h/y): ";
    cin >> userAnswer;

    // Base case: found number
    if ((userAnswer != 'l') && (userAnswer != 'h')) {
        cout << "Thank you!" << endl;
    } else {
        // Recursive case: split into lower OR upper half
        // Guess in lower half, recursive call
        if (userAnswer == 'l') {
            guessNumber(lowVal, midVal);
        // Guess in upper half, recursive call
        } else {
            guessNumber(midVal + 1, highVal);
        }
    }
}

int main() {
    // Print game objective, user input commands
    cout << "Choose a number from 0 to 100." << endl;
    cout << "Answer with:" << endl;
    cout << "   l (your num is lower)" << endl;
    cout << "   h (your num is higher)" << endl;
    cout << "   any other key (guess is right)." << endl;

    // Call recursive function to guess number
    guessNumber(0, 100);

    return 0;
}