#include <iostream>
#include <cstring>
using namespace std;

// Function replaces spaces with hyphens
// Can also use char* modString instead of char modString[]
// This refers as a pointer pointing to char modString[]
void StrSpaceToHyphen(char modString[]) {
    int i;

    for (i = 0; i < strlen(modString); i++) {
        if (modString[i] == ' ') {
            modString[i] = '-';
        }
    }
}

int main() {
    const int INPUT_STR_SIZE = 50;          // Input C string size
    char userStr[INPUT_STR_SIZE];           // Input C string from user

    // Prompt user for input
    cout << "Enter string with spaces: " << endl;
    // Read the entire line from the user and store it inside userStr, with room up to 50 characters
    cin.getline(userStr, INPUT_STR_SIZE);

    // Call function to modify user defined C string
    StrSpaceToHyphen(userStr);

    cout << "String with hyphens: " << userStr << endl;

    return 0;

    // An array (including a C string) is automatically passed using a pointer,
    // to prevent inefficient copying of large arrays or strings
}
