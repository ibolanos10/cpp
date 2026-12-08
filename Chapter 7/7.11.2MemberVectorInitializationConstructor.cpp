#include <iostream>
#include <vector>
using namespace std;

class SampleClass {
    public:
        SampleClass();
        void print() const;
    private:
        vector<int> itemList;
};

// if not using initialization list constructor
// SampleClass::SampleClass() {
       // itemList gets default constructed, size 0
//     itemList.resize(2);
// }

SampleClass::SampleClass() : itemList(2) { 
    // itemList gets constructed with size 2
}

void SampleClass::print() const {
    cout << "Size: " << itemList.size() << endl;
    cout << "Item1: " << itemList.at(0) << endl;
    cout << "Item2: " << itemList.at(1) << endl;
}

int main() {
    SampleClass myClass;
    myClass.print();

    return 0;
}