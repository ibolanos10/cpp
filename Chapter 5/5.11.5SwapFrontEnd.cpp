#include <iostream>
#include <vector>
using namespace std;

/*
    Terminology note:
    {} are braces
    <> are angle brackets or chevrons
*/

// push_back() appends a new element to the end of an existing vector
// at() accesses a vector element at the index specified within the parenthesis

void swapFrontEnd(vector<int>& inVector) {
    int tempValue;
    tempValue = inVector.at(0);
    inVector.at(0) = inVector.at(inVector.size() - 1);
    inVector.at(inVector.size() - 1) = tempValue;
}

int main() {
    int i;
    vector<int> inputVector;
    int size;
    int input;

    cin >> size;
    for (i = 0; i < size; i++) {
        cin >> input;
        inputVector.push_back(input);
    }

    swapFrontEnd(inputVector);

    for (i = 0; i < inputVector.size(); i++) {
        cout << inputVector.at(i) << endl;
    }

    /*
        Example data: 5 (size) -10 -4 1 4 10
        Output: 10
                -4
                1
                4
                -10
    */


    return 0;
}