#include <iostream>
using namespace std;

int main() {
    int sleepHrsSize = 0;
    int sleepHrsCapacity = 1;
    double* sleepHrs = new double[1];
    double nextInput;
    int i;

    cin >> nextInput;

    while (nextInput > 0.0) {
        double* newArray;

        if (sleepHrsCapacity == sleepHrsSize) {
            sleepHrsCapacity *= 2;
            newArray = new double[sleepHrsCapacity];
            
            for (i = 0; i < sleepHrsSize; i++) {
                newArray[i] = sleepHrs[i];
            }

            delete[] sleepHrs;
            sleepHrs = newArray;
            cout << "Array is full. Capacity expanded to " << sleepHrsCapacity << endl;
        }

        sleepHrs[sleepHrsSize] = nextInput;
        sleepHrsSize++;

        cout << "Sleep hours value appended: " << nextInput << endl;
        cin >> nextInput;
    }

    if (sleepHrsSize > 0) {
        cout << "Sleep hours data: ";
        for (i = 0; i < sleepHrsSize; i++) {
            cout << sleepHrs[i] << " ";
        }
        cout << endl;
        cout << "Array is " << sleepHrsSize << "/" << sleepHrsCapacity << " full." << endl;
    } else {
        cout << "No data" << endl;
    }

    delete[] sleepHrs;

    return 0;
}