#include <iostream>
#include <string>
using namespace std;

class Restaurant {
    public:
        // A constructor with default parameter values can serve as the default constructor
        Restaurant(string initName = "NoName", int initRating = -1);
        // cannot be in the same class because both call no-arg constructor
        // Restaurant();
        void print();
    private:
        string name;
        int rating;
};

Restaurant::Restaurant(string initName, int initRating) {
    name = initName;
    rating = initRating;
}

void Restaurant::print() {
    cout << name << " - " << rating << endl;
}

int main() {
    // below calls the default parameters
    Restaurant foodPlace;
    Restaurant coffeePlace("Joes", 5);

    foodPlace.print();
    coffeePlace.print();

    return 0;
}