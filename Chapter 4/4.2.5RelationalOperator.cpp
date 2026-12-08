#include <iostream>
using namespace std;

int main () {
    int userNum;

    cin >> userNum;

    while (userNum > 0) {
        cout << userNum % 10 << endl;
        userNum = userNum / 10;
    }

    /*
        Data: 902
        prints 2 then 0 then 9
    */

    return 0;
}
