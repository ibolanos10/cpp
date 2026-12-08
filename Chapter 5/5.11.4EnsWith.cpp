#include <iostream>
#include <string>
using namespace std;

void EndsWith(string str1, string str2) {
    if (str1.find(str2) == str1.size() - str2.size()) {
        cout << str1 << "%%" << str2;
    } else {
        cout << "Not found.";
    }
    cout << endl;
}

int main() {
    int i;
    string inputString1;
    string inputString2;

    cin >> inputString1;
    cin >> inputString2;

    EndsWith(inputString1, inputString2);

    return 0;
}