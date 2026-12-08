#include <iostream>
using namespace std;

class MyClass {
    public:
        MyClass();
        // Copy constructor
        MyClass(const MyClass& origObject);
        ~MyClass();

        void setDataObject(const int setVal) {
            *dataObject = setVal;
        }

        int getDataObject() const {
            return *dataObject;
        }

    private:
        int* dataObject;
};

// Default Constructor
MyClass::MyClass() {
    cout << "Constructor called." << endl;
    // Allocated memory for data
    dataObject = new int;
    *dataObject = 0;
}

// Copy Constructor
MyClass::MyClass(const MyClass& origObject) {
    cout << "Copy constructor called." << endl;
    // Allocate sub-object
    dataObject = new int;
    *dataObject = *(origObject.dataObject);
}

// Destructor
MyClass::~MyClass() {
    cout << "Destructor called." << endl;
    delete dataObject;
}

void someFunction(MyClass localObj) {
    // Do something with localObj
}

int main() {
    MyClass tempClassObject;

    tempClassObject.setDataObject(9);
    cout << "Before: " << tempClassObject.getDataObject() << endl;

    // Calls someFunction(), tempClassObject is passed by value
    someFunction(tempClassObject);

    // if class does not have copy constructor, then destructor is called on original copy and deletes it
    // nothing is pointed towards it after that
    cout << "After: " << tempClassObject.getDataObject() << endl;

    return 0;
}