#include <iostream>
#include <string>
using namespace std;

class Business {
    // Members accessible by anyone
    public:
        void setName(string busName) {
            name = busName;
        }

        void setAddress(string busAddress) {
            address = busAddress;
        }

        string getName() const {
            return name;
        }

        string getDescription() const {
            return name + " -- " + address;
        }

    // Members accessible by self and derived classes, not in main
    protected:
        string address;

    // Members accessible only by self
    private:
        string name;
};

class Restaurant : public Business {
    public:
        void setRating(int userRating) {
            rating = userRating;
        }

        int getRating() const {
            return rating;
        }

        void printMembers() {
            // This would yield an error because name is private
            // cout << "Name: " << name << ", Rating: " << rating;
            // This will work because address is protected
            cout << "Address: " << address << ", Rating: " << rating << endl;
        }

        // Overriding parent function
        // same name, parameter types, number of parameters, and return type
        string getDescription() const {
            return getName() + " -- " + address +
                "\n Rating: " + to_string(rating);
        }

        // calling base class member function getDescription() and adding more logic
        string getDescription2() const {
            return Business::getDescription() + "\n Rating: " + to_string(rating);
        }

    private:
        int rating;
};

int main() {
    Business someBusiness;
    Restaurant favoritePlace;

    someBusiness.setName("ACME");
    someBusiness.setAddress("4 Main St");

    favoritePlace.setName("Friends Cafe");
    favoritePlace.setAddress("500 W 2nd Ave");
    favoritePlace.setRating(5);

    cout << someBusiness.getDescription() << endl;
    cout << favoritePlace.getDescription() << endl;
    // cout << "   Rating: " << favoritePlace.getRating() << endl;

    return 0;
}