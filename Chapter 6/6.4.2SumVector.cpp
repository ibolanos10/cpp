#include <iostream>
#include <vector>
using namespace std;

int main() {
    const int NUM_ELEMENTS = 8;
    vector<int> userVals;
    unsigned int i;
    int val;
    int sumVal;

    cout << "Enter " << NUM_ELEMENTS << " integer values..." << endl;
    for (i = 0; i < NUM_ELEMENTS; i++) {
        cout << "Enter value: ";
        cin >> val;
        userVals.push_back(val);
    }

    sumVal = 0;
    for (i = 0; i < userVals.size(); i++) {
        sumVal = sumVal + userVals.at(i);
        // or
        // sumVal += userVals.at(i);
    }

    cout << "Sum of elements: " << sumVal << endl;

    return 0;
}