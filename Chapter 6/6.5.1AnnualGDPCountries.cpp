#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    // Source: The World Bank, 2022
    vector<string> ctryNames;
    vector<int> ctryGDPs;               // Country annual GDPs (trillion)
    string userCountry;
    bool foundCountry = false;
    unsigned int i;

    ctryNames.push_back("Uk");
    ctryGDPs.push_back(3);

    ctryNames.push_back("India");
    ctryGDPs.push_back(3);

    ctryNames.push_back("Canada");
    ctryGDPs.push_back(2);

    ctryNames.push_back("Italy");
    ctryGDPs.push_back(2);

    ctryNames.push_back("Japan");
    ctryGDPs.push_back(4);

    cout << "Enter case-sensitive country to search for: ";
    cin >> userCountry;

    foundCountry = false;
    for (i = 0; i < ctryNames.size() && !foundCountry; i++) {

        if (ctryNames.at(i) == userCountry) {
            foundCountry = true;
            cout << userCountry << " has an annual GDP of ";
            cout << "$" << ctryGDPs.at(i) << "T." << endl;
        }
    }

    if (!foundCountry) {
        cout << "Country not found; try again." << endl;
    }

    return 0;
}