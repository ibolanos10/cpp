#include <iostream>
using namespace std;

class Number {
    private:
        int input;
    public:
        Number(int num) {
            input = num;
        }
        friend ostream& operator<<(ostream& out, const Number& num) {
            out << "The value is " << num.input;
            return out;
        }

};

int main() {
    int input;
    cin >> input;

    Number num = Number(input);
    cout << num;

    return 0;
}