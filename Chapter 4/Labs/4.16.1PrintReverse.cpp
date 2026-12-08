#include <iostream>
#include <string>
using namespace std;

int main() {
    string userInput;
    // zybooks complains that I need to use
    // unsigned int i;

    getline(cin, userInput);

    while ((userInput != "Done") && (userInput != "done") && (userInput != "d")) {
        // For loop condition can also be i >= 0
        for (int i = userInput.size() - 1; i < userInput.size(); i--) {
            cout << userInput.at(i);
        }

        cout << endl;

        getline(cin, userInput);
    }



    return 0;
}