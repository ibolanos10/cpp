#include <iostream>
#include <string>
using namespace std;

class Restaurant {
    // If the programmer doesn't define any constructors, the compiler implicitly defines a default constructor
    public:
        Restaurant();
        Restaurant(string initName, int initRating);
    private:
        string name;
        int rating;
};

Restaurant::Restaurant() {
    name = "NoName";
    rating = -1;
}

Restaurant::Restaurant(string initName, int initRating) {
    name = initName;
    rating = initRating;
}

int main() {
    // A constructor called with no arguments exist is the no-arg constructor
    Restaurant foodPlace;

    // this is wrong and will yield a run-time error
    // a default constructor needs to be initialized with no parenthesis
    // Restaurant myRestaurant();

    Restaurant coffeePlace("Joes", 5);

    return 0;
}