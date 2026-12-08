#include <iostream>
#include <cstring>
using namespace std;

int main() {
    int cmp1, cmp2;
    char string1[10] = "abcxyz";
    char string2[10] = "xyz";
    char newText[10];
    char* subStr = nullptr;

    cmp1 = strcmp(string1, string2);
    cout << "strcmp of \"" << string1 << "\" and \"";
    cout << string2 << "\" returned " << cmp1 << endl;

    subStr = &string1[3];
    cmp2 = strcmp(subStr, "xyz");
    cout << "strcmp of \"" << subStr;
    cout << "\" and \"xyz\" returned ";
    cout << cmp2 << endl;

    strcpy(newText, subStr);
    cout << "newText is now \"" << newText << "\"";
    cout << endl;

    return 0;
}

/*
    1. strcmp() compares 2 strings. Since neither string is modified during the comparison, each parameter is a const char*.
    2. strcmp() returns an integer that is 0 if the strings are equal, non-zero if the strings are not equal.
    3. strcpy() copies a source string to a destination string. The destination string gets modified and thus is a char*.
    4. The source string is not modified and thus is a const char*.
    5. strcpy() copies 4 characters, "xyz" and the null-terminator, to newText.
*/