#include <iostream>
#include <set>
#include <string>
using namespace std;

int main() {
    set<int> numbersToGuess;
    int userGuess;

    numbersToGuess.insert(3);
    numbersToGuess.insert(5);
    numbersToGuess.insert(1);

    cout << "Enter a  number between 1 to 10 (0 to exit): ";
    cin >> userGuess;

    while (userGuess != 0) {
        if (numbersToGuess.erase(userGuess)) {
            cout << "Good guess!" << numbersToGuess.size()
                 << " number(s) remaining." << endl << endl;
        } else {
            cout << "Incorrect guess. " << numbersToGuess.size()
                 << " number(s) remaining." << endl << endl;
        }

        // Exit if no numbers are left, otherwise ask again
        if (numbersToGuess.size() == 0) {
            break;
        } else {
            cout << "Enter a  number between 1 to 10 (0 to exit): ";
            cin >> userGuess;
        }
    }

    // Print victory/failure message
    if (userGuess != 0) {
        cout << "You won!" << endl;
    } else {
        cout << "Quitters alwasy lose!" << endl;
    }

    // Data: 1 2 5 3

    return 0;
}