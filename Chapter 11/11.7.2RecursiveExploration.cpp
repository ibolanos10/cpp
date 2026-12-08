#include <iostream>
#include <vector>
using namespace std;

void explore(vector<int> remainVals, vector<int> pickedVals) {
    int pick;
    unsigned int i;

    // Base case: All values are picked
    if (remainVals.size() == 0) {
        for (i = 0; i < pickedVals.size(); i++) {
            cout << pickedVals.at(i) << " ";
        }
        cout << endl;
    } else {
        // Recursive case
        for (i = 0; i < remainVals.size(); i++) {
            pick = remainVals.at(i);
            remainVals.erase(remainVals.begin() + i);
            pickedVals.push_back(pick);
            explore(remainVals, pickedVals);
            cout << "Coming back from recursive explore and index is: " << i << endl;
            remainVals.insert(remainVals.begin() + i, pick);
            pickedVals.pop_back();
        }
    }
}

int main() {
    vector<int> valsToPick(0);
    vector<int> picks(0);
    int vectSize;
    int val;
    unsigned int i;

    cin >> vectSize;

    for (i = 0; i < vectSize; i++) {
        cin >> val;
        valsToPick.push_back(val);
    }

    cout << "All possible ways to order a vector of size " << vectSize << ":" << endl;
    explore(valsToPick, picks);

    return 0;
}