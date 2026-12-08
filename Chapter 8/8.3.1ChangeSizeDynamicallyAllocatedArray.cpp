#include <iostream>
using namespace std;

void printSleepHrs(double sleepHrs[], int sleepHrsSize) {
    int i;

    cout << "Size: " << sleepHrsSize << ", Data: {";
    for (i = 0; i < sleepHrsSize; i++) {
        cout << sleepHrs[i];
        if (i != sleepHrsSize - 1) {
            cout << " ";
        }
    }
    cout << "}" << endl;
}

int main() {
    int sleepHrsSize = 0;
    double* sleepHrs = nullptr;
    double nextInput;
    int i;
    int deleteIndex;

    cin >> nextInput;

    while (nextInput > 0.0) {
        double* newArray = new double[sleepHrsSize + 1];
        for (i = 0; i < sleepHrsSize; i++) {
            newArray[i] = sleepHrs[i];
        }
        delete[] sleepHrs;
        sleepHrs = newArray;
        sleepHrs[sleepHrsSize] = nextInput;
        sleepHrsSize++;
        cin >> nextInput;
    }

    printSleepHrs(sleepHrs, sleepHrsSize);
    delete[] sleepHrs;

    return 0;
}