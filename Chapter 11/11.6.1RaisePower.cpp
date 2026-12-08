#include <iostream>
using namespace std;

int raiseToPower(int baseVal, int exponentVal) {
    int resultVal;

    if (exponentVal == 0) {
        resultVal = 1;
    } else {
        resultVal = baseVal * raiseToPower(baseVal, exponentVal - 1);
    }

    return resultVal;
}

int main() {
    int userBase;
    int userExponent;

    cin >> userBase;
    cin >> userExponent;

    cout << userBase << "^" << userExponent << " = "
         << raiseToPower(userBase, userExponent) << endl;

    return 0;
}