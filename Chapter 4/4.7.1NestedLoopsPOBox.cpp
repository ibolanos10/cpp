#include <iostream>
using namespace std;

int main() {
    int numRows;
    int numColumns;
    int currentRow;
    int currentRowInteger;
    int currentColumn;
    char currentColumnLetter;
   
    cin >> numRows;
    cin >> numColumns;

    for (int i = 0; i < numRows; i++) {
        if (i == 0) {
            currentRowInteger = 1;
        }
        for (int j = 0; j < numColumns; j++) {
            if (j == 0) {
                currentColumnLetter = 65;
            }
            cout << currentRowInteger << currentColumnLetter << " ";
            currentColumnLetter += 1;
        }
        currentRowInteger += 1;
        cout << endl;
   }

   return 0;
}