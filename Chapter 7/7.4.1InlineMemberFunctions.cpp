#include <iostream>
#include <string>
using namespace std;

/*
    Exception to variables being declared before used
    Normally, items like variables must be declared before being used, but this rule does not apply within a class
    definition. Ex: Below, SetRating() accesses rating, even though rating is declared a few lines after. This rule
    exception allows a class to have the desired form of a public region at the top and a private region at the 
    bottom: A public inline member function can thus access a private data member even though that private data 
    member is declared after the function.
*/

class Restaurant {
    public:
        void SetName(string restaurantName) {
            name = restaurantName;
        }
        void SetRating(int userRating) {
            rating = userRating;
        }
        void Print();
    private:
        string name;
        int rating;
};

void Restaurant::Print() {
    cout << name << " -- " << rating << endl;
}

int main() {
    Restaurant favLunchPlace;
    Restaurant favDinnerPlace;

    favLunchPlace.SetName("Central Deli");
    favLunchPlace.SetRating(4);

    favDinnerPlace.SetName("Friends Cafe");
    favDinnerPlace.SetRating(5);

    cout << "My favorite restaurants: " << endl;
    favLunchPlace.Print();
    favDinnerPlace.Print();

    return 0;
}