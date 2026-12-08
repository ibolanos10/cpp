#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    vector<string> groceryList;
    string groceryItem;
    string userCmd;

    cout << "Enter grocery items or type done." << endl;
    cin >> groceryItem;
    while (groceryItem != "done") {
        groceryList.push_back(groceryItem);
        cin >> groceryItem;
    }

    cout << endl << "Enter any key for next item." << endl;
    while (groceryList.size() > 0) {
        groceryItem = groceryList.back();
        groceryList.pop_back();
        cout << groceryItem << "    ";
        cin >> userCmd;
    }

    cout << endl << "Done shopping." << endl;

    return 0;
}