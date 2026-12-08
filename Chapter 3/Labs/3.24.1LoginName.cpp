#include <iostream>
#include <string>
using namespace std;

int main() {
    string login;
    string first;
    string last;
    string number;

    cin >> first >> last >> number;

    login = first.substr(0, 6) + last.at(0) + "_" + number.at(3);

    cout << "Your login name: " << login << endl;

    /*
        Example data:
        Michael Jordan 1991 = MichaelJ_1
        Nicole Smith 2024 = NicoleS_4

        Thing to note: If firstName is Pat then
        first.substr(0, 6) starts at index 0 and attempts to return 6 characters
        "Pat" only has 3 characters, so C++ simply returns the characters available
        substr() does not require the requested number of characters to exist,
        as long as the starting index is valid
    */

    return 0;
}