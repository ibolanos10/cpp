#include <iostream>
using namespace std;

// Note: This class intentionally has errors

class StatsInfo {
    public:
        void setNum1(int numVal) { num1 = numVal; }
        void setNum2(int numVal) { num2 = numVal; }
        int getNum1() const { return num1; }
        // should be return num2
        int getNum2() const { return num1; }
        int getAverage() const;
    private:
        int num1;
        int num2;
};

// should be (num1 + num2) / 2
int StatsInfo::getAverage() const {
    return num1 + num2 / 2;
}

// TESTBENCH main() for StatsInfo class
int main() {
    StatsInfo testData;

    // Typical testbench tests more thoroughly

    cout << "Beginning tests." << endl;

    // Check set/get num1
    testData.setNum1(100);
    if (testData.getNum1() != 100) {
        cout << "\tFAILED set/get num1" << endl;
    }

    // Check set/get num2
    testData.setNum2(50);
    if (testData.getNum2() != 50) {
        cout << "\tFAILED set/get num2" << endl;
    }

    // Check getAverage()
    testData.setNum1(10);
    testData.setNum2(20);
    if (testData.getAverage() != 15) {
        cout << "\tFAILED getAverage for 10, 20" << endl;
    }


    testData.setNum1(-10);
    testData.setNum2(0);
    if (testData.getAverage() != -5) {
        cout << "\tFAILED getAverage for -10, 0" << endl;
    }

    cout << "Tests complete." << endl;

    return 0;
}