#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double inputTempValue;
    char inputTempUnit;
    double convertedTempK;

    try {
        cin >> inputTempValue;
        cin >> inputTempUnit;

        // Check for valid input temperature unit
        if (inputTempUnit != 'C' && inputTempUnit != 'F') {
            throw invalid_argument("Temperature unit not C or F");
        }

        if (inputTempUnit == 'C') {
            convertedTempK = inputTempValue + 273.15;
        } else {
            convertedTempK = (inputTempValue + 459.67) / 1.8;
        }

        if (convertedTempK < 0.0) {
            throw runtime_error("Temperate less than 0 K");
        }

        cout << inputTempValue << " " << inputTempUnit;
        cout << " = " << convertedTempK << " K" << endl;

    } catch (invalid_argument& excpt) {
        cout << "Error: " << excpt.what();
    } catch (runtime_error& excpt) {
        cout << "Error: " << excpt.what();
    }

    return 0;
}