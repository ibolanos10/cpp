#include <iostream>
#include <iomanip>
#include <vector>
using namespace std;

int main() {
    const vector<string> USER_DETAILS = { "name", "role", "email", "phone number"};
    vector<string> userInformation;
    string userInput;

    cout << "Type your: " << endl;

    for (int i = 0; i < USER_DETAILS.size(); i++) {
        cout << USER_DETAILS.at(i) << ": ";
        cin >> userInput;
        userInformation.push_back(userInput);
    }
    cout << endl << endl << endl;
    cout << setfill('*') << setw(40) << "" << endl;

    cout << setfill(' ');
    for (int i = 0; i < userInformation.size(); i++) {
        cout << left << setw(20) << USER_DETAILS.at(i);
        cout << right << setw(20) << userInformation.at(i);
        cout << endl;
    }
    cout << setfill('*') << setw(40) << "" << endl;



    return 0;
}