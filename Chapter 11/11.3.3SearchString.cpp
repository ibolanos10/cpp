#include <iostream>
#include <string>
#include <vector>
using namespace std;

void findData(vector<string> nationsList, string inquiredItem, int startIndex, int endIndex) {
    int middleIndex;
    int rangeSize;
    string middleValue;
    
    cout << "Searching range from index " << startIndex << " to " << endIndex << endl;

    rangeSize = (endIndex - startIndex) + 1;
    middleIndex = (startIndex + endIndex) / 2;
    middleValue = nationsList.at(middleIndex);

    if (inquiredItem == middleValue) {
        cout << inquiredItem << " is found at index " << middleIndex << endl;
    } else if (rangeSize == 1) {
        cout << inquiredItem << " is not in the list" << endl;
    } else {
        if (inquiredItem < middleValue) {
            findData(nationsList, inquiredItem, startIndex, middleIndex);
        } else {
            findData(nationsList, inquiredItem, middleIndex + 1, endIndex);
        }
    }
}

int main() {
    string inquiredItem;
    vector<string> dataList;
    int numData;
    int i;
    string item;

    cin >> inquiredItem;
    cin >> numData;

    for (i = 0; i < numData; i++) {
        cin >> item;
        dataList.push_back(item);
    }

    findData(dataList, inquiredItem, 0, dataList.size() - 1);

    return 0;
}