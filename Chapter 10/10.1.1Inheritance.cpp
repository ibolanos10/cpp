#include <iostream>
#include <string>
using namespace std;

// Base class or Super
class GenericItem {
    // total 5 class members = functions + data members
    public:
        void setName(string newName) {
            itemName = newName;
        }

        void setQuantity(int newQty) {
            itemQuantity = newQty;
        }

        void printItem() {
            cout << itemName << " " << itemQuantity << endl;
        }

    private:
        string itemName;
        int itemQuantity;
};

// Derived class inherits from GenericItem
class ProduceItem : public GenericItem {
    public:
        string getExpiration() const {
            return expirationDate;
        }

        void setExpiration(string newDate) {
            expirationDate = newDate;
        }

    private:
        string expirationDate;
};

int main() {
    GenericItem miscItem;
    ProduceItem perishItem;

    miscItem.setName("Crunchy Cereal");
    miscItem.setQuantity(9);
    miscItem.printItem();

    perishItem.setName("Apples");
    perishItem.setQuantity(40);
    perishItem.setExpiration("Dec 5, 2019");
    perishItem.printItem();
    cout << " (Expires: " << perishItem.getExpiration()
         << ")" << endl;

    return 0;
}