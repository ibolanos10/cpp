#include <iostream>
using namespace std;

class SampleClass {
    public:
        SampleClass();
        void print() const;
    private:
        int field1;
        int field2;
};

/*
    A constructor initializer list is an alternative approach for initializing data members in a constructor,
    coming after a colon and consisting of a comma-separated list of variableName(initValue) items.
*/
SampleClass::SampleClass() : field1(100), field2(100) { }