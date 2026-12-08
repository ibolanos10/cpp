#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> userInts;
    int lowBound;
    int highBound;
    int numInts;
    int userInt;

    cin >> numInts;

    for (int i = 0; i < numInts; i++) {
        cin >> userInt;
        userInts.push_back(userInt);
    }

    cin >> lowBound;
    cin >> highBound;

    for (int i = 0; i < userInts.size(); i++) {
        if ((userInts.at(i) >= lowBound) && (userInts.at(i) <= highBound)) {
            cout << userInts.at(i) << ",";
        }
    }
    
    cout << endl;

    return 0;
}