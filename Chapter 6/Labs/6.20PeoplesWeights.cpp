#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

int main() {
    double userNum;
    vector<double> userNums;
    double sum;
    double average;
    double maxWeight;
    int counter = 1;
    unsigned int i;

    for (i = 0; i < 5; i++) {
        cout << "Enter weight " << counter << ":" << endl;
        cin >> userNum;
        userNums.push_back(userNum);
        counter++;
    }

    sum = 0;
    maxWeight = userNums.at(0);
    cout << "You entered: ";
    for (i = 0; i < userNums.size(); i++) {
        if (userNums.at(i) > maxWeight) {
            maxWeight = userNums.at(i);
        }
        sum = sum + userNums.at(i);
        cout << fixed << setprecision(2) << userNums.at(i) << " ";
    }
    cout << endl << endl;

    average = sum / userNums.size();

    cout << fixed << setprecision(2) << "Total weight: " << sum << endl;
    cout << fixed << setprecision(2) << "Average weight: " << average << endl;
    cout << fixed << setprecision(2) << "Max weight: " << maxWeight;

    return 0;
}