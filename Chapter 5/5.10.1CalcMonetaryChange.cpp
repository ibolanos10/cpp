#include <iostream>
using namespace std;

// Example: pass by reference

void ComputeChange(int totCents, int& numQuarters, int& numDimes, int& numNickles, int& numPennies) {

    numQuarters = totCents / 25;
    totCents = totCents % 25;
    numDimes = totCents / 10;
    totCents = totCents % 10;
    numNickles = totCents / 5;
    totCents = totCents % 5;
    numPennies = totCents / 1;
    totCents = totCents % 1;
}

int main() {
    int userCents;
    int numQuarters;
    int numDimes;
    int numNickles;
    int numPennies;

    cout << "Enter total cents: " << endl;
    cin >> userCents;

    ComputeChange(userCents, numQuarters, numDimes, numNickles, numPennies);

    cout << "Quarters: " << numQuarters << endl;
    cout << "Dimes: " << numDimes << endl;
    cout << "Nickles: " << numNickles << endl;
    cout << "Pennies: " << numPennies << endl;

    return 0;
}