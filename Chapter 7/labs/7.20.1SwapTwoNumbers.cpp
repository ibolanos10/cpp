#include <iostream>
using namespace std;

class Number {
    private:
        int num;
    public:
        Number(int n) {
            num = n;
        }
        void setNumber(int n) {
            num = n;
        }
        int getNumber() {
            return num;
        }

        void swap(Number *n) {
            int temp1 = num;
            int temp2 = n->getNumber();
            n->setNumber(temp1);
            setNumber(temp2);
        }
};

int main() {
    Number *num1;
    Number *num2;
    int int1;
    int int2;

    cin >> int1;
    cin >> int2;

    num1 = new Number(int1);
    num2 = new Number(int2);

    num1->swap(num2);
    cout << "num1 = " << num1->getNumber() << ", num2 = " << num2->getNumber() << endl;

    delete num1;
    delete num2;

    return 0;
}