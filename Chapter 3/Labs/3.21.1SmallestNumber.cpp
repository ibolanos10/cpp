#include <iostream>
using namespace std;

int main() {
    int firstNum;
    int secondNum;
    int thirdNum;

    cin >> firstNum >> secondNum >> thirdNum;

    if ((firstNum <= secondNum) && (firstNum <= thirdNum)) {
        cout << firstNum;
    } else if ((secondNum <= firstNum) && (secondNum < thirdNum)) {
        cout << secondNum;
    } else {
        cout << thirdNum;
    }

    cout << endl;

    return 0;
}