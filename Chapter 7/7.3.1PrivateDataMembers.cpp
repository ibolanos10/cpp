#include <iostream>
#include <string>
using namespace std;

class Restaurant {
    private:
        string name;
        int rating;
    public:
        void SetName(string restaurantName);
        void SetRating(int userRating);
        void Print();
};

int main() {
    Restaurant favLunchPlace;
    // Compilation error 
    // favLunchPlace.rating = 5;


    return 0;
}