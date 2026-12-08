#include <iostream>
using namespace std;

class TimeHrMn {
    public:
        TimeHrMn();
        TimeHrMn(int, int);
        int getHours() const;
        int getMinutes() const;
        void setHours(int initHours);
        void setMinutes(int initMinutes);
        void print() const;
    private:
        int hours;
        int minutes;
};

TimeHrMn::TimeHrMn() {}

TimeHrMn::TimeHrMn(int hours, int minutes) {
    this->hours = hours;
    this->minutes = minutes;
}

void TimeHrMn::print() const {
    cout << "H:" << hours << ", M:" << minutes << endl;
}

int TimeHrMn::getHours() const {
    return this->hours;
}

int TimeHrMn::getMinutes() const {
    return this->minutes;
}

void TimeHrMn::setHours(int initHours) {
    this->hours = initHours;
}

void TimeHrMn::setMinutes(int initMinutes) {
    this->minutes = initMinutes;
}

int main() {
    TimeHrMn time1(3, 22);
    TimeHrMn time2(2, 50);
    TimeHrMn timeTot;
    // Not implemented here
    timeTot.setHours(time1.getHours() + time2.getHours());
    timeTot.setMinutes(time1.getMinutes() + time2.getMinutes());

    timeTot.print();

    return 0;
}