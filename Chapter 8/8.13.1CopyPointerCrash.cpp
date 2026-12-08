#include <iostream>
using namespace std;

class MyClass {
    public:
        MyClass();
        ~MyClass();
        void setDataObject(const int i) {
            *dataObject = i;
        }
        int getDataObject() const { return *dataObject; }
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

int main() {
    MyClass classObject1;
    MyClass classObject2;

    classObject1.setDataObject(9);
    classObject2 = classObject1;
    cout << "classObject2: ";
    cout << classObject2.getDataObject() << endl;

    // Destructor called on classObject1 -> removes memory location
    // Destructor called on classObject2 -> cannot delete free memory location, results in crash

    return 0;
}