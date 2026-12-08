#include <iostream>
#include <string>
using namespace std;

int main() {
    string streetAddress;
    int searchIndex;

    getline(cin, streetAddress);

    // Replace Drive with Dr
    searchIndex = streetAddress.find("Drive");
    if (searchIndex != string::npos) {
        streetAddress.replace(searchIndex, 5, "Dr");
    }

    // Replace Lane with Ln
    searchIndex = streetAddress.find("Lane");
    if (searchIndex != string::npos) {
        streetAddress.replace(searchIndex, 4, "Ln");
    }

    cout << streetAddress << endl;

    // used data 681 Oak Lane
    // replace(startingIndex, numCharacters, newText)
    // insert(startIndex, newText)
    // this is a weird one

    string str1 = "789 Oak Ave";
    str1.insert(4, "E ");
    // results in 789 E Oak Ave



    return 0;
}