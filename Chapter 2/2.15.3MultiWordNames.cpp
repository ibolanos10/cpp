#include <iostream>
#include <string>
using namespace std;

/*
    cin -> skips leading whitespace and does not get trailing whitespace after word/char, also consumes newline whitespace
    getline -> consumes whitespace and newline whitespaces both leading and trailing
*/

int main() {
    string firstName;
    string lastName;

    cout << "Enter first name:" << endl;
    getline(cin, firstName); // Gets entire line up to ENTER

    cout << "Enter last name:" << endl;
    getline(cin, lastName); // Gets entire line up to ENTER

    cout << endl;
    cout << "Welcome " << firstName << " " << lastName << "!" << endl;
    cout << "May I call you " << firstName << "?" << endl;

    /*
        Example data: Betty Sue, Mckay
    */



    return 0;
}