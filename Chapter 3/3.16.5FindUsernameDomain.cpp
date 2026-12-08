#include <iostream>
#include <string>
using namespace std;

int main() {
    string userEmail;
    int atSymbolIndex;
    string emailUsername;
    string emailDomain;

    cin >> userEmail;

    atSymbolIndex = userEmail.find('@');

    emailUsername = userEmail.substr(0, atSymbolIndex);
    cout << "Username: " << emailUsername << endl;

    emailDomain = userEmail.substr(atSymbolIndex + 1);
    cout << "Domain: " << emailDomain << endl;

    // used data amari@xyz.com

    return 0;
}