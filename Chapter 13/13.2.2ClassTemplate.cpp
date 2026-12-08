#include <iostream>
using namespace std;

template<typename TheType>
class TripleItem {
    public:
        TripleItem(TheType val1 = 0, TheType val2 = 0, TheType val3 = 0);
        void printAll() const;
        TheType minItem() const;
    private:
        TheType item1;
        TheType item2;
        TheType item3;
};

template<typename TheType>
void TripleItem<TheType>::printAll() const {
    cout << "(" << item1 << "," << item2
         << "," << item3 << ")" << endl;
}

template<typename TheType>
TripleItem<TheType>::TripleItem(TheType i1, TheType i2, TheType i3) {
    item1 = i1;
    item2 = i2;
    item3 = i3;
}

template<typename TheType>
TheType TripleItem<TheType>::minItem() const {
    TheType minVal = item1;

    if (item2 < minVal) {
        minVal = item2;
    }

    if (item3 < minVal) {
        minVal = item3
    }

    return minVal;
}

int main() {
    TripleItem<int> triInts(9999, 5555, 6666);
    TripleItem<short> triShorts(99, 55, 66);

    triInts.printAll();
    cout << "Min: " << triInts.minItem() << endl << endl;

    triShorts.printAll();
    cout << "Min: " << triShorts.minItem() << endl << endl;

    return 0;
}