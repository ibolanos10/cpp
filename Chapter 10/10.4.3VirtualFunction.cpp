#include <iostream>
#include <string>
using namespace std;

class Business {
    public:
        // must use virtual keyword so derived class can override
        virtual string getDescription() const {
            return name + " -- " + address;
        }

        void setName(string busName) {
            name = busName;
        }

        void setAddress(string busAddress) {
            address = busAddress;
        }
    protected:
        string name;
        string address;
};

class Restaurant : public Business {
    public:
        // optional override keyword to override base class function
        // good practice is to use the override keyword when overriding
        // a virtual or pure virtual function
        string getDescription() const override {
            return name + " -- " + address +
                "\n Rating: " + to_string(rating);
        }

        void setRating(int userRating) {
            rating = userRating;
        }
    private:
        int rating;
};

int main() {
    Business* businessPtr;
    Restaurant favoriteCafe;
    favoriteCafe.setName("Friends Cafe");
    favoriteCafe.setAddress("500 2nd Ave");
    favoriteCafe.setRating(5);

    // Point to favoriteCafe
    businessPtr = &favoriteCafe;

    // If did not use virtual keyword in base class then it would of printed base class getDescription()
    cout << businessPtr->getDescription();

    return 0;
}