#include "car.h"
#include "boat.h"
#include <iostream>

int main() {
    car::Dealership carDealer;
    boat::Dealership boatDealer;

    boatDealer.sell();
    carDealer.sell();
    carDealer.sell();

    cout << carDealer.getStock() << " " << boatDealer.getStock() << endl;

    return 0;
}