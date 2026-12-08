#include <string>
using namespace std;

/*
    A class that has at least one pure virtual function is known as an abstract base class
    An abstract class cannot be declared/instantiated: Business someBusiness generates syntax error
    Not overriding the pure virtual function in a derived class makes the derived class and abstract base class too
*/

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

        // pure virtual function, assigned with 0 and no definition
        // derived class must provide a defintion
        virtual string getHours() const = 0;
    protected:
        string name;
        string address;
};