#include <iostream>
using namespace std;

/*
    To overload +, the programmer creates a member function named operator+. Although + requires left and right
    operands as in time1 + time2, the member function only requires the right operand (rhs: right-hand-side)
    as the parameter, because the left operand is the calling object. In other words, time1 + time2 is 
    equivalent to the function call time1.operator+(time2), which is valid syntax but almost never used.
*/

class TimeHrMn {
    public:
        TimeHrMn(int timeHours = 0, int timeInMinutes = 0);
        void print() const;
        TimeHrMn operator+(TimeHrMn rhs);
    private:
        int hours;
        int minutes;
};

// Overload + operator for TimeHrMn
// rhs = right-hand-side
TimeHrMn TimeHrMn::operator+(TimeHrMn rhs) {
    TimeHrMn timeTotal;

    timeTotal.hours = hours + rhs.hours;
    timeTotal.minutes = minutes + rhs.minutes;

    return timeTotal;
}

// can write
// time1.operator+(time2)

TimeHrMn::TimeHrMn(int timeHours, int timeMinutes) {
    hours = timeHours;
    minutes = timeMinutes;
}

void TimeHrMn::print() const {
    cout << "H:" << hours << ", M:" << minutes << endl;
}

int main() {
    TimeHrMn time1(3, 22);
    TimeHrMn time2(2, 50);
    TimeHrMn sumTime;

    sumTime = time1 + time2;
    sumTime.print();

    return 0;
}