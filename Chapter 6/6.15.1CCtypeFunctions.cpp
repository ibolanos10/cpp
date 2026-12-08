#include <iostream>
#include <cctype>
using namespace std;

int main() {
    const int MAX_LEN = 30;
    char userStr[MAX_LEN];
    int i;

    cout << "Enter string(<"
    << MAX_LEN << " chars): ";
    cin >> userStr;

    cout << "Original: " << userStr;

    cout << "isalpha:   ";
    for (i = 0; userStr[i] != '\0'; i++) {
        if (isalpha(userStr[i])) {
            cout << "Y";
        } else {
            cout << "N";
        }
    }
    cout << endl;

    cout << "isdigit:   ";
    for (i = 0; userStr[i] != '\0'; i++) {
        if (isdigit(userStr[i])) {
            cout << "Y";
        } else {
            cout << "N";
        }
    }
    cout << endl;

    cout << "isupper:   ";
    for (i = 0; userStr[i] != '\0'; i++) {
        if (isupper(userStr[i])) {
            cout << "Y";
        } else {
            cout << "N";
        }
    }
    cout << endl;

    for (i = 0; userStr[i] != '\0'; i++) {
        userStr[i] = toupper(userStr[i]);
    }

    cout << "After toupper: " << userStr << endl;

    // Sample data: ABC123$!def

    return 0;
}