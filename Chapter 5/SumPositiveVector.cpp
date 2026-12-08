#include <iostream>
#include <vector>
using namespace std;

bool isSumPositive(vector<int> int1, int int2) {
    bool sumPos = false;
    int sum = 0;
    for (int i = 0; i < int1.size(); i++) {
        if (int1.at(i) < int2) {
            sum += int1.at(i);
        }
    }
    if (sum > 0) {
        sumPos = true;
    }
    return sumPos;
}

int main() {
    vector<int> inVector;
    int size;
    int input;
    int i;
    int x;
    bool result;

    // Read the vector's size, and then the vector's elements
    cin >> size;
    for (i = 0; i < size; i++) {
        cin >> input;
        inVector.push_back(input);
    }

    // int checking against
    cin >> x;

    result = isSumPositive(inVector, x);

    if (result) {
        cout << "True, the sum of the elements that are less than " << x << " is positive.";
    } else {
        cout << "False, the sum of the elements that are less than " << x << " is not positive.";
    }
    cout << endl;

    /*
        Example data: 4 (size) 5 -1 -7 -3 (vector values) -1 (x value checking against)
    */


    return 0;
}