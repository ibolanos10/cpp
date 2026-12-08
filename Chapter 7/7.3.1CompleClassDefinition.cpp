#include <iostream>
#include <string>
using namespace std;

class Restaurant {
    public:
        string GetName();
        void SetName(string restaurantName);
        int GetRating();
        void SetRating(int userRating);
        void Print();
    private:
        string name;
        int rating;
};

/*
    The declaration functions can directly access the name and rating private data members.
    Notice those identifiers are not parameters to the function; those identifiers are
    simply visible to the function because the function has been associated 
    with the class definition.
*/

string Restaurant::GetName() {
    return name;
}

void Restaurant::SetName(string restaurantName) {
    name = restaurantName;
}

int Restaurant::GetRating() {
    return rating;
}

void Restaurant::SetRating(int userRating) {
    rating = userRating;
}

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