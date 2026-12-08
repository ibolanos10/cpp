#include <iostream>
#include <string>
using namespace std;

class Restaurant {
    public:
        // default constructor declaration
        Restaurant();
        void setName(string restaurantName);
        void setRating(int userRating);
        void print();
    private:
        string name;
        int rating;
};

// Default constructor -> taking in no arguments
// If a class has no programmer-defined constructor, then the compiler implicitly defines a default constructor
// having no statements

Restaurant::Restaurant() {
    name = "NoName";
    rating = -1;
}

void Restaurant::setName(string restaurantName) {
    name = restaurantName;
}

void Restaurant::setRating(int userRating) {
    rating = userRating;
}

void Restaurant::print() {
    cout << name << " -- " << rating << endl;
}

int main() {
    // Automatically calls the default constructor
    Restaurant favLunchPlace;

    favLunchPlace.print();

    favLunchPlace.setName("Central Deli");
    favLunchPlace.setRating(4);
    favLunchPlace.print();

    return 0;
}