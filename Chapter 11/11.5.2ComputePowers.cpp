#include <iostream>
using namespace std;

int computePowers(int argValue) {
    cout << argValue << endl;
    if (argValue == 0) {
        return 1;
    } else {
        return 3 * computePowers(argValue - 1);
    }
}

int main() {
    int argValue;
    int powerOfThree;

    cin >> argValue;
    powerOfThree = computePowers(argValue);
    cout << "3 to the power of " << argValue << " is " << powerOfThree << endl;

    return 0;
}