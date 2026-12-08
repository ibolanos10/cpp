#include <iostream>
using namespace std;

/*
    Outputs average of list of integers
    First value indicates list size
    Ex: 4 10 1 6 3 yields (10 + 1 + 6 + 3) / 4, or 5
*/

int main() {
    int currValue;
    int valuesSum;
    int numValues;
    int i;

    // Gets number of values in list
    cin >> numValues;

    valuesSum = 0;

    for (i = 0; i <numValues; ++i) {
        // Gets next value in list
        cin >> currValue;
        valuesSum += currValue;
    }

    cout << "Average: " << (valuesSum / numValues) << endl;

    return 0;
}