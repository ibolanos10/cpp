#include <iostream>
using namespace std;

class MyClass {
    public:
        MyClass();
    private:
        int* subObject;
};

MyClass::MyClass() {
    // Allocate sub-object
    subObject = new int;
    *subObject = 0;
}

int main() {
    MyClass* tempClassObject;

    tempClassObject = new MyClass;
    // ERROR Memory leak
    delete tempClassObject;
    // Freed obj's memory, but not subObject's

    // Rest of the program

    return 0;
}