#include <iostream>
#include <iomanip>
using namespace std;

double DrivingCost(double milesPerGallon, double dollarsPerGallon, double milesDriven) {
    return (milesDriven * dollarsPerGallon) / milesPerGallon;
}

int main() {
    const double TEN = 10.0;
    const double FIFTY = 50.0;
    const double FOUR_HUNDRED = 400.0;
    double milesPerGallon;
    double dollarsPerGallon;
    double gasTen;
    double gasFifty;
    double gasFourHundred;


    cin >> milesPerGallon;
    cin >> dollarsPerGallon;

    gasTen = DrivingCost(milesPerGallon, dollarsPerGallon, TEN);
    gasFifty = DrivingCost(milesPerGallon, dollarsPerGallon, FIFTY);
    gasFourHundred = DrivingCost(milesPerGallon, dollarsPerGallon, FOUR_HUNDRED);

    cout << fixed << setprecision(2) << gasTen << " " << gasFifty << " " << gasFourHundred << endl;

    // Sample data: 20.0 3.1599 >> 1.58 7.90 63.20



    return 0;
}