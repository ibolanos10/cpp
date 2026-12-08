#include <iostream>
#include <vector>
using namespace std;

void SwapVectorEnds(vector<int>& inputVector) {
    int tempValue;
    tempValue = inputVector.at(0);
    inputVector.at(0) = inputVector.at(inputVector.size() - 1);
    inputVector.at(inputVector.size() - 1) = tempValue;
}

int main() {
    vector<int> sortVector(4);
    unsigned int i;
    int userNum;

    for (i = 0; i < sortVector.size(); ++i) {
        cin >> userNum;
        sortVector.at(i) = userNum;
    }

    SwapVectorEnds(sortVector);

    for (i = 0; i < sortVector.size(); ++i) {
        cout << sortVector.at(i) << " ";
    }
    cout << endl;

    return 0;
}