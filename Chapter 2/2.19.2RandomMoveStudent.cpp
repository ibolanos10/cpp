#include <iostream>
#include <cstdlib>
using namespace std;

/*
    Switch a student
    from a random seat on the left (columns 1 to 15)
    to a random seat on the right (columns 16 to 30)
    Seat rows are 1 to 20
*/

int main() {
    int rowNumL;
    int colNumL;
    int rowNumR;
    int colNumR;

    rowNumL = (rand() % 20) + 1; // 1 to 20
    colNumL = (rand() % 15) + 1; // 1 to 15

    rowNumR = (rand() % 20) + 1; // 1 to 20
    colNumR = (rand() % 15) + 16; // 16 to 30

    cout << "Move from ";
    cout << "row " << rowNumL << " col " << colNumL;
    cout << " to ";
    cout << "row " << rowNumR << " col " << colNumR;
    cout << endl;

    return 0;
}