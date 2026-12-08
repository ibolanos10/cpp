#include <iostream>
#include <string>
using namespace std;

/*
    Function replaces with hyphens
    Pass by reference: achieved using &, so that the function modifies
    the original string argument (userStr) and not a copy
*/
void StrSpaceToHyphen(string& modStr) {
    unsigned int i;

    for (i = 0; i < modStr.size(); ++i) {
        if (modStr.at(i) == ' ') {
            modStr.at(i) = '-';
        }
    }
}

int main() {
    string userStr;

    cout << "Enter string with spaces: " << endl;
    getline(cin, userStr);

    StrSpaceToHyphen(userStr);

    cout << "String with hyphes: ";
    cout << userStr << endl;

    return 0;
}