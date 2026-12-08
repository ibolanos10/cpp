#include <iostream>
using namespace std;

// int fibonacci(int n) {

//     if (n < 0) {
//         return -1;
//     }

//     if (n == 0) {
//         return 0;
//     }

//     if (n == 1) {
//         return 1;
//     } else {
//         return fibonacci(n - 1) + fibonacci(n - 2);
//     }
// }

int fibonacci(int n) {

    cout << "Entering fibonnaci(" << n << ")" << endl;

    if (n < 0) {
        cout << "Returning -1" << endl;
        return -1;
    }

    if (n == 0) {
        cout << "Base case: fibonacci(0) returns 0" << endl;
        return 0;
    }

    if (n == 1) {
        cout << "Base case: fibonacci(1) returns 1" << endl;
        return 1;
    } else {
        cout << "fibonacci(" << n << ") calling fibonacci(" << n - 1 << ")" << endl;
        int first = fibonacci(n - 1);

        cout << "Back in fibonacci(" << n << ")" << endl;
        cout << "First returned value: " << first << endl;

        cout << "fibonacci(" << n << ") caling fibonacci(" << n - 2 << ")" << endl;
        int second = fibonacci(n - 2);

        cout << "Back in fibonacci(" << n << ")" << endl;
        cout << "Second returned value: " << second << endl;

        int result = first + second;

        cout << "fibonacci(" << n << ") returning "
             << first << " + " << second
             << " = " << result << endl;

        return result;
    }
}

int main() {
    int startNum;

    cin >> startNum;

    int result = fibonacci(startNum);
    cout << "Fibonacci(" << startNum << ") is " << result << endl;
}