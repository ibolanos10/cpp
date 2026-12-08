#include <iostream>
#include <vector>
#include <iomanip>
#include <string>
using namespace std;

class InvalidPositiveInput : public exception {
    public:
        InvalidPositiveInput(string exceptionMessage) {
            message = "InvalidPositiveInput: " + exceptionMessage;
        }

        /*  The InvalidPositiveInput class overrides the exception class' what() function to return the
            InvalidPositiveInput's message as a C string using the string class' c_str() function
        */

        // function is virtual
        // return type is const char*
        // the function name is what()
        // the function returns message.c_str()
        virtual const char* what() {
            return message.c_str();
        }
    private:
        string message;
};

class InvalidNegativeInput : public exception {
    public:
        InvalidNegativeInput(string exceptionMessage) {
            message = "InvalidNegativeInput: " + exceptionMessage;
        }

        virtual const char* what() {
            return message.c_str();
        }
    private:
        string message;

};

double getShippingCost() {
    int packageWeight;
    double shippingCost;
    vector<double> shippingCostPerLb = { 4.00, 5.00, 6.00, 7.50, 9.00, 10.50, 12.00, 14.00, 16.50, 19.00 };

    cout << "Enter package weight: ";
    cin >> packageWeight;

    if (packageWeight <= 0) {
        throw InvalidNegativeInput("Package weight is 0 or lower");
    } else if (packageWeight > 10) {
        throw InvalidPositiveInput("Package weight exceeds limit");
    }

    shippingCost = shippingCostPerLb.at(packageWeight - 1);
    return shippingCost;
}

int main() {
    double shippingCost;
    try {
        shippingCost = getShippingCost();
        cout << "Shipping cost: " << fixed << setprecision(2) << shippingCost << endl;
    } catch (InvalidNegativeInput& excpt) {
        cout << "Error: " << excpt.what();
    } catch (InvalidPositiveInput& excpt) {
        cout << "Error: " << excpt.what();
    }

    return 0;
}