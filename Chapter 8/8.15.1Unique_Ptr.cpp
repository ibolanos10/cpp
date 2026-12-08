#include <iostream>
// must #include <memory> for unique_ptr
#include <memory>
using namespace std;

class Sleep {
    public:
        Sleep();
        ~Sleep();
        void set(int hoursVal, int minutesVal);
        void print();
    private:
        int hours;
        int minutes;
};

Sleep::Sleep() {
    hours = 0;
    minutes = 0;
}

Sleep::~Sleep() {
    cout << "Destructor called." << endl;
}

void Sleep::set(int hoursVal, int minutesVal) {
    hours = hoursVal;
    minutes = minutesVal;
}

void Sleep::print() {
    cout << "Slept " << hours << " hours and " << minutes << " minutes" << endl;
}

void runSleep(int hoursVal, int minutesVal) {
    // sets a smart pointer, efficient replacement of raw pointer
    // has exclusive ownership
    unique_ptr<Sleep> sleepWraper(new Sleep());

    sleepWraper->set(hoursVal, minutesVal);
    sleepWraper->print();

    // Smart pointers: unique_ptr, shared_ptr, weak_ptr
}

int main() {
    int numHours;
    int numMinutes;

    cin >> numHours;
    cin >> numMinutes;

    runSleep(numHours, numMinutes);
    // destructor automaticaly gets called after program finishes

    return 0;
}

/*
    A smart pointer is a class that wraps around a pointer to an object to simplify the memory management of the object. 
    To distinguish a smart pointer from a pointer, the latter is referred to as a raw pointer in this section. 
    unique_ptr is a smart pointer that permits only one owner over an object. 
    When a unique_ptr goes out of scope, the object owned by the unique_ptr is automatically deleted. 
    To use the unique_ptr class, the programmer must include the statement #include <memory> for C++17 and later versions.
*/

/*
    - An object owned by a unique_ptr cannot be shared by more than one owner.
    - Each shared_ptr is one owner. So, an object owned by five shared_ptrs has a reference count of 5
    - Passing a unique_ptr by value would mean copying the address held in the unique_ptr 
    to the local variable in the function, implying two unique_ptrs would point to the same object. 
    But, unique_ptrs do not share ownership of an object. So, passing a unique_ptr by value causes a compiler error.
*/