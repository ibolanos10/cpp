#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

int main() {
    int packageWeight;
    double shipppingCost = 0;
    vector<double> shippingCostPerLb = { 5.00, 6.00, 7.00, 8.50, 10.00, 11.50, 13.00, 15.00, 17.50, 20.00 };
    bool needInput = true;

    cout << "Enter package weight: ";

    while (needInput) {
        try {
            cin >> packageWeight;
            shipppingCost = shippingCostPerLb.at(packageWeight - 1);
            needInput = false;
        } catch (out_of_range& excpt) {
            cout << "Error: Invalid weight " << endl;
        }  
    }

    cout << "Shipping cost: $" << fixed << setprecision(2);
    cout << shipppingCost << endl;

    return 0;
}