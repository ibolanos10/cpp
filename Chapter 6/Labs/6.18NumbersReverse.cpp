#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> userInts;
    int numInts;
    int userInt;

    cin >> numInts;
    for (int i = 0; i < numInts; i++) {
        cin >> userInt;
        userInts.push_back(userInt);
    }

    for (int i = userInts.size() - 1; i < userInts.size(); i--) {
        cout << userInts.at(i) << ",";
    }
    cout << endl;


    return 0;
}