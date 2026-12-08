#include <iostream>
using namespace std;

template<typename TheType>
class TimeHrMn {
    public:
        void setTime(TheType userMin);
        void printTime() const;
    private:
        TheType hrsVal;
        TheType minsVal;
};

template<typename TheType>
void TimeHrMn<TheType>::setTime(TheType userMin) {
    minsVal = userMin;
    hrsVal = userMin / 60.0;
}

template<typename TheType>
void TimeHrMn<TheType>::printTime() const {
    cout << "Hours: " << hrsVal << " ";
    cout << "Minutes: " << minsVal << endl;
}

int main() {
    TimeHrMn<int> usrTimeInt;
    TimeHrMn<double> usrTimeDbl;

    usrTimeInt.setTime(135);
    usrTimeInt.printTime();

    usrTimeDbl.setTime(135.0);
    usrTimeDbl.printTime();

    return 0;
}