#include <iostream>
using namespace std;

int main() {
    int initialNum;
	int finalNum;
    int i;
    int j;

    cin >> initialNum;
	cin >> finalNum;
   
    for (i = initialNum; i <= finalNum; i++) {
        for (j = 0; j < i; j++) {
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}