#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char userString[50];
    char* stringPointer = nullptr;

    strcpy(userString, "Seize the day? Carpe diem?");

    stringPointer = strchr(userString, '?');
    while (stringPointer != nullptr) {
        *stringPointer = '!';
        stringPointer = strchr(userString, '?');
    }

    cout << userString << endl;

    return 0;
}