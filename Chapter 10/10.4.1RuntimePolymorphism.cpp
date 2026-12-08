#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Business {
    public:
        void setName(string busName) {
            name = busName;
        }

        void setAddress(string busAddress) {
            address = busAddress;
        }

        virtual string getDescription() const {
            return name + " -- " + address;
        }
    protected:
        string name;
        string address;
};

// Concrete class
class Restaurant : public Business {
    public:
        void setRating(int userRating) {
            rating = userRating;
        }
        
        string getDescription() const override {
            return name + " -- " + address +
                "\n Rating: " + to_string(rating);
        }
    private:
        int rating;
};

// Runtime polymorphism also works for references. Although the printDescription() parameter is a Business
// reference, the reference is to a Restaurant object.
void printDescription(Business& business) {
    cout << business.getDescription() << endl;
}

int main() {
    unsigned int i;
    vector<Business*> businessList;
    Business* businessPtr;
    Restaurant* restaurantPtr;

    businessPtr = new Business;
    businessPtr->setName("ACME");
    businessPtr->setAddress("4 Main St");

    restaurantPtr = new Restaurant;
    restaurantPtr->setName("Friends Cafe");
    restaurantPtr->setAddress("500 2nd Ave");
    restaurantPtr->setRating(5);

    businessList.push_back(businessPtr);
    businessList.push_back(restaurantPtr);

    for (i = 0; i < businessList.size(); i++) {
        cout << businessList.at(i)->getDescription() << endl;
    }

    Restaurant favoritePlace;
    favoritePlace.setName("Friends Cafe");
    favoritePlace.setAddress("500 2nd Ave");
    favoritePlace.setRating(5);
    printDescription(favoritePlace);

    /*
        Runtime polymorphism only works with pointers to derived classes. The compiler can tell from the code that
        a Restaurant object is calling getDescription(), so Restaurant's getDescription() is called
    */
    cout << favoritePlace.getDescription();

    return 0;
}