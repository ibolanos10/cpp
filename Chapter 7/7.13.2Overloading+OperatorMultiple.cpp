#include <iostream>
using namespace std;

class TimeHrMn {
    public:
        TimeHrMn(int timeHours = 0, int timeMinutes = 0);
        void print() const;
        TimeHrMn operator+(TimeHrMn rhs);
        TimeHrMn operator+(int rhsHours);
    private:
        int hours;
        int minutes;
};

// Operands: TimeHrMn, TimeHrMn. Call this "A"
TimeHrMn TimeHrMn::operator+(TimeHrMn rhs) {
    TimeHrMn timeTotal;

    timeTotal.hours = hours + rhs.hours;
    timeTotal.minutes = minutes + rhs.minutes;

    return timeTotal;
}

// Operands: TimeHrMn. int. Call this "B"
TimeHrMn TimeHrMn::operator+(int rhsHours) {
    TimeHrMn timeTotal;

    timeTotal.hours = hours + rhsHours;
    timeTotal.minutes = minutes;

    return timeTotal;
}

TimeHrMn::TimeHrMn(int timeHours, int timeMinutes) {
    hours = timeHours;
    minutes = timeMinutes;
}

int main() {
    TimeHrMn time1(3, 22);
    TimeHrMn time2(2, 50);
    TimeHrMn sumTime;
    int num;

    num = 91;

    // Invokes "A"
    sumTime = time1 + time2;
    sumTime.print();

    // Invokes "B"
    sumTime = time1 + 10;
    sumTime.print();

    // Invokes built-in add
    cout << num + 8 << endl;

    // ERROR: No (int, TimeHrMn)
    // sumTime = 10 + time1;

    return 0;
}