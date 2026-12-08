#include <iostream>
using namespace std;

class Sleep {
    public:
        Sleep(int hours = 0, int minutes = 0);
        void print();
        void printInMinutes();
        int getHours();
        void setTime(int newHours, int newMinutes);
    private:
        int minutes;
        int hours;
};

Sleep::Sleep(int hours, int minutes) {
    this->hours = hours;
    this->minutes = minutes;
}

int Sleep::getHours() {
    return hours;
}

void Sleep::setTime(int newHours, int newMinutes) {
    hours = newHours;
    minutes = newMinutes;
}

void Sleep::print() {
    cout << "Slept " << hours << " hours and ";
    cout << minutes << " minutes." << endl;
}

void Sleep::printInMinutes() {
    cout << "Slept " << (hours * 60 + minutes) << " minutes." << endl;
}

int main() {
    Sleep* sleepRecord;

    sleepRecord = new Sleep(4, 37);
    // member access operator (->)
    sleepRecord->print();
    // all the same
    // sleepRecord ->print();
    // sleepRecord-> print();
    // sleepRecord -> print();
    
    

    // can also use the dereference operator
    // (*sleepRecord).print();
    // the parenthesis are to declare precedence to * then the . operator

    // (*) -> dereferences the object
    // then . operator access the object's member function

    /*
        The delete operator deallocates a block of memory that was allocated with the new operator.
        The statement delete sleepRecord; deallocates a memory block pointed to by sleepRecord.
        If sleepRecord is null, delete has no effect.
    */
    delete sleepRecord;

    return 0;
}