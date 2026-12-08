#include <iostream>
using namespace std;

/*
    Note that any odd number % 2 is 1 example: 51 % 2
    While any even number % 2 is 0 example: 50 % 2
*/

int main() {
    int userMinutes;
    int outHours;
    int outMinutes;

    cout << "Enter minutes: ";
    cin >> userMinutes;

    outHours = userMinutes / 60;
    outMinutes = userMinutes % 60;

    cout << userMinutes << " minutes is ";
    cout << outHours << " hours and ";
    cout << outMinutes << " minutes." << endl;

    return 0;
}