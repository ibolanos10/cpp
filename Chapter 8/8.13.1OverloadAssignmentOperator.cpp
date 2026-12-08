#include <iostream>
using namespace std;

class MyClass {
    public:
        MyClass();
        ~MyClass();
        // Overload Assignment Operator for pointer
        MyClass& operator=(const MyClass& objToCopy);

        void setDataObject(const int setVal) {
            *dataObject = setVal;
        }

        int getDataObject() const {
            return *dataObject;
        }

    private:
        int* dataObject;
};

MyClass::MyClass() {
    cout << "Constructor called." << endl;
    dataObject = new int;
    *dataObject = 0;
}

MyClass::~MyClass() {
    cout << "Destructor called." << endl;
    delete dataObject;
}

// deep copy
MyClass& MyClass::operator=(const MyClass& objToCopy) {
    cout << "Assignment operator called." << endl;

    if (this != &objToCopy) {                           // 1. Don't self-assing
        delete dataObject;                              // 2. Delete old dataObject
        dataObject = new int;                           // 3. Allocate new dataObject
        *dataObject = *(objToCopy.dataObject);          // 4. Copy dataObject
    }

    // The statement "return *this;" dereferences the "this" pointer for the object being assigned,
    // returning the object itself.
    return *this;
}

int main() {
    MyClass classObj1;
    MyClass classObj2;

    classObj1.setDataObject(9);

    classObj2 = classObj1;

    classObj1.setDataObject(1);

    cout << "classObj1: " << classObj1.getDataObject() << endl;
    cout << "classObj2: " << classObj2.getDataObject() << endl;

    return 0;
}