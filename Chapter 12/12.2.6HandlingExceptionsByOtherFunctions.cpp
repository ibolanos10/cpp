#include <iostream>
using namespace std;

double convertTemp(char inputTempUnit, double inputTempValue) {
    double convertedTempK;

    if (inputTempUnit != 'C' && inputTempUnit != 'F') {
        throw invalid_argument("Temperature unit not C or F");
    }

    if (inputTempUnit == 'C') {
        convertedTempK = inputTempValue + 273.5;
    } else {
        convertedTempK = (inputTempValue + 459.67) / 1.8;
    }
    return convertedTempK;
}

int main() {
    double inputTempValue;
    char inputTempUnit;
    double convertedTempK;

    try {
        cin >> inputTempValue;
        cin >> inputTempUnit;

        convertedTempK = convertTemp(inputTempUnit, inputTempValue);
        if (convertedTempK < 0.0) {
            throw runtime_error("Temperature less than 0 K");
        }

        cout << inputTempValue << " " << inputTempUnit;
        cout << " = " << convertedTempK << endl;

    } catch (invalid_argument& excpt) {
        cout << "Error: " << excpt.what();
    } catch (runtime_error& excpt) {
        cout << "Error: " << excpt.what();
    }


    return 0;
}