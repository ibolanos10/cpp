#include <iostream>
#include <set>
#include <string>
using namespace std;

int main() {
    set<string> books;
    string userInput;

    cin >> userInput;

    while (userInput != "done") {
        if (books.insert(userInput).second) {
            // can use books.count(userInput) as well
            // can use books.erase(userInput) as well
            cout << "i" << endl;
        } else {
            cout << "n" << endl;
        }
        cin >> userInput;
    }

    cout << "Size: " << books.size() << endl;

    /*
        Data: Ivanhoe, Ulysses, Beloved, Ulysses, Dracula, done
    */

    return 0;
}