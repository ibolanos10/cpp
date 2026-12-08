#include <iostream>
using namespace std;

void printSmiley(int n) {
    if (n == 0) {
        cout << " happy ";
    } else {
        cout << "(:";
        printSmiley(n - 1);
        cout << ":)";
    }
}

int main() {
    int numSmiles;

    cin >> numSmiles;
    printSmiley(numSmiles);

    return 0;
}