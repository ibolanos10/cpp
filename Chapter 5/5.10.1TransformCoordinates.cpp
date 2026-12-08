#include <iostream>
using namespace std;

// int xVal and yVal are pass by values
// int& xValNew and yValNew are pass by reference

void CoorTransform(int xVal, int yVal, int& xValNew, int& yValNew) {
    xValNew = (xVal + 1) * 2;
    yValNew = (yVal + 1) * 2;
}

int main() {
    int xValNew;
    int yValNew;
    int xValUser;
    int yValUser;

    cin >> xValUser;
    cin >> yValUser;

    CoorTransform(xValUser, yValUser, xValNew, yValNew);
    cout << "(" << xValUser << ", " << yValUser << ") becomes (" << xValNew << ", " << yValNew << ")" << endl;

    return 0;
}