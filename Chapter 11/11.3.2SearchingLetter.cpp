#include <iostream>
#include <vector>
using namespace std;

void search(vector<char> charVector, char matchChar, int lowerIndex, int upperIndex) {
    int midIndex;
    char midChar;
    int rangeSize;

    // Output the search range
    cout << "Searching range from index ";
    cout << lowerIndex << " to " << upperIndex << endl;

    rangeSize = (upperIndex - lowerIndex) + 1;
    midIndex = (lowerIndex + upperIndex) / 2;
    midChar = charVector.at(midIndex);

    // Base case 1: matchChar is equal to midChar
    if (matchChar == midChar) {
        cout << matchChar << " is found at index ";
        cout << midIndex << endl;
    } else if (rangeSize == 1) {
        // Base case 2: rangeSize is equal to 1
        cout << matchChar << " is not in the vector" << endl;
    } else {
        // Recursive case: search lower or upper half
        if (matchChar < midChar) {
            search(charVector, matchChar, lowerIndex, midIndex);
        } else {
            search(charVector, matchChar, midIndex + 1, upperIndex);
        }
    }
}

int main() {
    vector<char> dataVect;
    char match;
    int numData;
    char item;
    int i;

    cin >> match;
    cin >> numData;

    for (i = 0; i < numData; i++) {
        cin >> item;
        dataVect.push_back(item);
    }

    search(dataVect, match, 0, dataVect.size() - 1);

    return 0;
}