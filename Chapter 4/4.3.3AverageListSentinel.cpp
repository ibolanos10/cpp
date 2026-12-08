#include <iostream>
using namespace std;

/*
    Outputs average of list of positive integers
    List ends with 0 (sentinel)
    Ex: 10 1 6 3 0 yields (10 + 1 + 6 + 3) / 4, or 5
*/

int main() {
    int currValue;
    int valuesSum;
    int numValues;

    valuesSum = 0;
    numValues = 0;

    cin >> currValue;

    // Get values until 0 (or less)
    while (currValue > 0) {
        valuesSum = valuesSum + currValue;
        numValues += 1;
        cin >> currValue;
    }

    cout << "Average: " << (valuesSum / numValues) << endl;

    return 0;
}