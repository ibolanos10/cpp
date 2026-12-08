#include <iostream>
using namespace std;

class VendingMachine {
    public:
        VendingMachine();
        VendingMachine(int bottles);
        int getBottles();
        void purchase(int purchase);
        void restock(int restock);
        void report();
    private:
        int bottles;
};

VendingMachine::VendingMachine() {
    this->bottles = 20;
}

VendingMachine::VendingMachine(int bottles) {
    this->bottles = bottles;
}

int VendingMachine::getBottles() {
    return this->bottles;
}

void VendingMachine::purchase(int purchase) {
    this->bottles = this->bottles - purchase;
}

void VendingMachine::restock(int restock) {
    this->bottles = this->bottles + restock;
}

void VendingMachine::report() {
    cout << "Inventory: " << bottles << " bottles" << endl;
}

int main() {
    int purchase;
    int restock;
    VendingMachine vendingMachine(20);

    cin >> purchase;
    vendingMachine.purchase(purchase);

    cin >> restock;
    vendingMachine.restock(restock);

    cin >> purchase;
    vendingMachine.purchase(purchase);

    vendingMachine.report();

    return 0;
}