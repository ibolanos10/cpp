#ifndef BOAT_H
#define BOAT_H

#include <iostream>
using namespace std;

namespace boat {
    class Dealership {
        public:
            Dealership();
            void sell();
            int getStock();
        private:
            int stock;
    };

    Dealership::Dealership() {
        stock = 10;
    }

    void Dealership::sell() {
        stock -= 1;
        cout << "Sold boat" << endl;
    }

    int Dealership::getStock() {
        return stock;
    }
}

#endif