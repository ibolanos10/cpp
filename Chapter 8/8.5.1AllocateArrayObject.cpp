#include <iostream>
using namespace std;

class BloodPressure {
    public:
        BloodPressure(int upVal = 0, int lowVal = 0);
        void set(int upVal, int lowVal);
        void print();
    private:
        int upper;
        int lower;
};

BloodPressure::BloodPressure(int upVal, int lowVal) {
    upper = upVal;
    lower = lowVal;
}

void BloodPressure::set(int upVal, int lowVal) {
    upper = upVal;
    lower = lowVal;
}

void BloodPressure::print() {
    cout << upper << "/" << lower << " mmHg" << endl;
}

int main() {
    BloodPressure* pressureReadings;
    int numBloodPressures;
    int upInput;
    int lowInput;
    int i;

    cin >> numBloodPressures;
    // need to have a default constructor or a constructor that can take 0 arguments
    pressureReadings = new BloodPressure[numBloodPressures];

    // The pressureReadings->print();
    // calls print() on the first element in pressureReadings

    for (i = 0; i < numBloodPressures; i++) {
        cin >> upInput;
        cin >> lowInput;
        pressureReadings[i].set(upInput, lowInput);
    }

    for (i = 0; i < numBloodPressures; i++) {
        pressureReadings[i].print();
    }

    // Sample data: 3 with 125/80, 119/79, 123/84

    // Delete notes
    // if pressureReadings does not point to an array, then an error occurs
    // if pressureReadings is assigned nullptr, then the delete[] operator has no effect

    // if pressureReadings is uninitialized, then the statement can cause an error
    // the pointer contains an unknown address, a runtime error will likely occur
    delete[] pressureReadings;

    return 0;
}