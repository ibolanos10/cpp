#include <iostream>
#include <list>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    list<string> authorsList;
    authorsList.push_back("Gamow");
    authorsList.push_back("Penrose");
    authorsList.push_back("Hawking");
    authorsList.push_back("Sagan");

    list<string>::iterator iter;

    iter = find(authorsList.begin(), authorsList.end(), "Penrose");

    /*
        find(iteratorFirst, iteratorLast, value)
        
        - iteratorFirst: an iterator to the range's first element
        - iteratorLast: an iterator to one element past the range's last element
        - value: the value of the element to be found within the range

        Note: iteratorFirst element is checked, but iteratorLast element is not
    */

    /*
        find() returns an iterator to the first element in the range that is equal to value
        if value is not found, find() returns iteratorLast
    */

    if (iter != authorsList.end()) {
        cout << *iter << " found in list." << endl;
    } else {
        cout << "Value not found in list." << endl;
    }

    iter = find(authorsList.begin(), authorsList.end(), "Austin");

    if (iter != authorsList.end()) {
        cout << *iter << " found in list." << endl;
    } else {
        cout << "Value not found in list." << endl;
    }

    return 0;
}