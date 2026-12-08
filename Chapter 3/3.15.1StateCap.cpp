#include <iostream>
#include <cctype>
using namespace std;

/*
    The first c indicates the library is originally from the C language.
    ctype stands for character type
*/

int main() {
    char let0;
    char let1;

    cout << "Enter a two-letter state abbreviation: ";
    cin >> let0;
    cin >> let1;

    if (!(isalpha(let0) && isalpha(let1))) {
        cout << "Error: Both are not letters." << endl;
    } else {
        let0 = toupper(let0);
        let1 = toupper(let1);
        cout << "Capitalized: " << let0 << let1 << endl;
    }



    return 0;
}