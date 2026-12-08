#include <iostream>
#include <string>
#include <vector>
using namespace std;

void printAllPermutations(const vector<string> &permList, const vector<string> &nameList) {
    string tempName;

    cout << "What is my current Name List: " << endl;
    for (int i = 0; i < nameList.size(); i++) {
        int count = i;
        cout << nameList.at(i);
        if ((count + 1) != nameList.size()) {
            cout << ", ";
        }
    }
    cout << endl;

    if (nameList.size() == 0) {
        cout << "Entered Perm List: " << endl;
        for (int i = 0; i < permList.size(); i++) {
            cout << permList.at(i);
            if ((i + 1) != permList.size()) {
                cout << ", ";
            }
        }
        cout << endl;
    } else {
        for (int i = 0; i < nameList.size(); i++) {
            vector<string> permCopy = permList;
            vector<string> nameCopy = nameList;
            tempName = nameCopy.at(i);
            permCopy.push_back(tempName);
            nameCopy.erase(nameCopy.begin() + i);
            printAllPermutations(permCopy, nameCopy);
        }
    }
}

int main() {
    vector<string> nameList;
    vector<string> permList;
    string name;

    cin >> name;

    while (name != "-1") {
        nameList.push_back(name);
        cin >> name;
    }

    printAllPermutations(permList, nameList);


    return 0;
}
