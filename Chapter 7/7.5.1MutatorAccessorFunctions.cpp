#include <iostream>
#include <string>
using namespace std;

class Restaurant {
    public:
        // Mutators
        void setName(string restaurantName);
        void setRating(int userRating);
        // Accessors
        /*
            Accessor functions should usually be defined as const, so that the compiler will report an error if the 
            function tries to modify a data member, but const is not required.
        */
        string getName() const;
        int getRating() const;
        void print() const;
    private:
        string name;
        int rating;
};

// A mutator "mutates", meaning changes, a class' private data members

void Restaurant::setName(string restaurantName) {
    name = restaurantName;
}

void Restaurant::setRating(int userRating) {
    rating = userRating;
}

// must declare here const because it cannot be modified further

string Restaurant::getName() const {
    return name;
}

int Restaurant::getRating() const {
    return rating;
}

int main() {
    Restaurant myPlace;

    myPlace.setName("Maria's Diner");
    myPlace.setRating(5);

    cout << myPlace.getName() << " is rated ";
    cout << myPlace.getRating() << endl;

    return 0;
}