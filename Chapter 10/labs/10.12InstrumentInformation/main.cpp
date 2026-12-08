#include "StringInstrument.h"

int main() {
    Instrument myInstrument;
    StringInstrument myStringInstrument;

    string instrumentName, manufacturerName, stringInstrumentName, stringManufacturer;
    int yearBuilt, cost, stringYearBuilt, stringCost, numStrings, numFrets;
    bool bowed;

    cin >> instrumentName;
    cin >> manufacturerName;
    cin >> yearBuilt;
    cin >> cost;

    cin >> stringInstrumentName;
    cin >> stringManufacturer;
    cin >> stringYearBuilt;
    cin >> stringCost;
    cin >> numStrings;
    cin >> numFrets;
    cin >> bowed;

    myInstrument.setName(instrumentName);
    myInstrument.setManufacturer(manufacturerName);
    myInstrument.setYearBuilt(yearBuilt);
    myInstrument.setCost(cost);
    myInstrument.printInfo();

    myStringInstrument.setName(stringInstrumentName);
    myStringInstrument.setManufacturer(stringManufacturer);
    myStringInstrument.setYearBuilt(yearBuilt);
    myStringInstrument.setCost(stringCost);
    myStringInstrument.setNumOfStrings(numStrings);
    myStringInstrument.setNumOfFrets(numFrets);
    myStringInstrument.setIsBowed(bowed);
    myStringInstrument.printInfo();

    cout << "   Number of strings: " << myStringInstrument.getNumOfStrings() << endl;
    cout << "   Number of frets: " << myStringInstrument.getNumOfFrets() << endl;
    // boolalpha is a manipulator to translate 0 and 1 to true and false
    cout << "   Is bowed: " << boolalpha << myStringInstrument.getIsBowed() << endl;

    return 0;
}