#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    cout << rand() << endl;
    cout << rand() << endl;
    cout << rand() << endl;

    cout << "(RAND_MAX: " << RAND_MAX << ")" << endl;

    // rand() % N yields N possible values from 0 to N-1

    int smallInt;
    // 0, 1, 2
    smallInt = rand() % 3;

    // 10 11 12 13 14 15
    int range;
    range = (rand() % 6) + 10;

    /*
        18 to 30
        (rand() % (30 - 18 + 1)) + 18
    */

    return 0;
}