#ifndef CAR_H
#define CAR_H

#include <iostream>
using namespace std;

namespace car {
    class Dealership {
        public:
            Dealership();
            void sell();
            int getStock();
        private:
            int stock;
    };

    Dealership::Dealership() {
        stock = 20;
    }

    void Dealership::sell() {
        stock -= 1;
        cout << "Sold car" << endl;
    }

    int Dealership::getStock() {
        return stock;
    }
}

#endif