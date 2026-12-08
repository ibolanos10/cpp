#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int userInput;
    int maxValue;
    double average;
    int userCount;

    cin >> userInput;

    maxValue = userInput;
    average = 0;
    userCount = 0;

    while (userInput >= 0) {
        average = average + userInput;
        userCount += 1;

        if (userInput > maxValue) {
            maxValue = userInput;
        }

        cin >> userInput;
    }

    average = average / userCount;

    cout << fixed << setprecision(2) << maxValue << " " << average << endl;

    return 0;
}