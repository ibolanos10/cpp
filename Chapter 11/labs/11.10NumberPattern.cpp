#include <iostream>
using namespace std;

void printNumPattern(int num1, int num2) {
    int result = num1 - num2;

    // -3 is less than 0, this is where recursion stops and prints where it left off
    if (num1 < 0) {
        cout << num1 << " ";
    } else {
        cout << num1 << " ";
        printNumPattern(result, num2);
        cout << num1 << " ";
    }
}

int main() {
    // data 12 and 3
    int num1;
    int num2;

    cin >> num1;
    cin >> num2;
    printNumPattern(num1, num2);

    return 0;
}