#include <iostream>
using namespace std;

bool isPrime(int testVal, int divVal) {
    if (testVal <= 1) {
        return false;
    }

    if (divVal == 1) {
        return true;
    }

    if (testVal % divVal == 0) {
        return false;
    }

    return isPrime(testVal, divVal - 1);
}

int main() {
    int primeCheckVal;

    for (primeCheckVal = 1; primeCheckVal <= 10; primeCheckVal++) {
        if (isPrime(primeCheckVal, (primeCheckVal - 1)) == 1) {
            cout << primeCheckVal << " is prime." << endl;
        } else {
            cout << primeCheckVal << " is not prime." << endl;
        }
    }

    return 0;
}