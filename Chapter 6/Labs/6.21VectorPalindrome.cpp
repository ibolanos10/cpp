#include <iostream>
#include <vector>
using namespace std;

int main() {
    int numInts;
    int userNum;
    vector<int> userNums;
    unsigned int i;
    bool palindrome = true;

    cin >> numInts;

    for (i = 0; i < numInts; i++) {
        cin >> userNum;
        userNums.push_back(userNum);
    }

    for (i = 0; i < userNums.size() / 2; i++) {
        if (userNums.at(i) != userNums.at(userNums.size() - 1 - i)) {
            palindrome = false;
            break;
        }
    }

    if (palindrome) {
        cout << "yes";
    } else {
        cout << "no";
    }
    cout << endl;




    return 0;
}