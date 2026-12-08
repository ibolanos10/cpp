#include <iostream>
#include <string>
#include <vector>
using namespace std;

/*
    Finds index of string in vector of strings, else -1
    Searches only with index range low to high
    Note: Upper/lower case characters matter
*/

// indentAmt used for print debug
int findMatch(vector<string> stringsList, string itemMatch, int lowVal, int highVal, string indentAmt) {
    int midVal;
    int itemPos;
    int rangesSize;

    cout << indentAmt << "Find() range " << lowVal << " " << highVal << endl;

    rangesSize = (highVal - lowVal) + 1;
    midVal = (highVal + lowVal) / 2;

    if (itemMatch == stringsList.at(midVal)) {
        cout << indentAmt << "Found person." << endl;
        itemPos = midVal;
    } else if (rangesSize == 1) {
        cout << indentAmt << "Person not found." << endl;
        itemPos = -1;
    } else {
        if (itemMatch < stringsList.at(midVal)) {
            cout << indentAmt << "Searching lower half." << endl;
            itemPos = findMatch(stringsList, itemMatch, lowVal, midVal, indentAmt + "   ");
         } else {
            cout << indentAmt << "Searching upper half." << endl;
            itemPos = findMatch(stringsList, itemMatch, midVal + 1, highVal, indentAmt + "   ");
         }
    }

    cout << indentAmt << "Returning pos = " << itemPos << "." << endl;
    return itemPos;
}

int main() {
    vector<string> attendeesList(0);
    string attendeeName;
    int matchPos;

    attendeesList.push_back("Adams, Mary");
    attendeesList.push_back("Carver, Michael");
    attendeesList.push_back("Domer, Hugo");
    attendeesList.push_back("Fredericks, Carlos");
    attendeesList.push_back("Li, Jie");

    cout << "Enter person's name to search: Last, First: ";
    getline(cin, attendeeName);

    matchPos = findMatch(attendeesList, attendeeName, 0, attendeesList.size() - 1, "   ");

    if (matchPos >= 0) {
        cout << "Found at position " << matchPos << "." << endl;
    } else {
        cout << "Not found." << endl;
    }

    return 0;
}