#include <iostream>
#include <string>
using namespace std;

int main() {
    string firstName;
    string middleName;
    string lastName;
    string endName;
    string fullName;

    cin >> firstName;
    getline(cin, endName);

    // getline() includes the leading whitespace left from cin
    // zybooks was complaining to use
    // string::size_type instead of int
    int middleIndex = endName.find(' ', 1);
    if (middleIndex != string::npos) {
        // substr(startIndex, numCharacters)
        middleName = endName.substr(1, middleIndex - 1);
        lastName = endName.substr(middleIndex + 1);
        fullName = lastName + ", " + firstName.at(0) + "." + middleName.at(0) + ".";
    } else {
        lastName = endName.substr(1);
        fullName = lastName + ", " + firstName.at(0) + ".";
    }

    cout << fullName << endl;

    return 0;
}