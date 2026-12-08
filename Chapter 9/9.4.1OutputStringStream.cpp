#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int main() {
    ostringstream infoOSS;
    string infoStr;
    string firstName;
    string lastName;
    int userAge;

    cout << "Enter \"firstname lastname age\": " << endl;
    cin >> firstName;
    cin >> lastName;
    cin >> userAge;

    // Write user input to string stream
    infoOSS << lastName << ", " << firstName;
    infoOSS << " " << userAge;

    if (userAge < 21) {
        infoOSS << " (minor)";
    }

    // Extract string stream buffer as a single string
    infoStr = infoOSS.str();

    cout << "Information: " << infoStr << endl;


    return 0;
}