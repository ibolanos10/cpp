#include <iostream>
#include <string>
using namespace std;

/*  TODO: Define a generic method called checkOrder() that
          takes in four variables of generic type as arguments.
          The return type of the method is integer
          
          Check the order of the input: return -1 for ascending,
          0 for neither, 1 for descending
*/

template<typename TheType>
int checkOrder(TheType item1, TheType item2, TheType item3, TheType item4) {

    if ((item1 > item2) && (item2 > item3) && (item3 > item4)) {
        return 1;
    } else if ((item1 < item2) && (item2 < item3) && (item3 < item4)) {
        return -1;
    } else {
        return 0;
    }
}

int main() {
    string stringArg1, stringArg2, stringArg3, stringArg4;
    cin >> stringArg1;
    cin >> stringArg2;
    cin >> stringArg3;
    cin >> stringArg4;

    cout << "Order: " << checkOrder(stringArg1, stringArg2, stringArg3, stringArg4) << endl;

    double doubleArg1, doubleArg2, doubleArg3, doubleArg4;
    cin >> doubleArg1;
    cin >> doubleArg2;
    cin >> doubleArg3;
    cin >> doubleArg4;

    cout << "Order: " << checkOrder(doubleArg1, doubleArg2, doubleArg3, doubleArg4) << endl;



    return 0;
}
