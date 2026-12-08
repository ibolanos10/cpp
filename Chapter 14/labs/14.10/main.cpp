#include <iostream>
#include <string>
#include <list>
#include "ListItem.h"

int main() {
    list<ListItem> shoppingList;
    string item;

    getline(cin, item);

    while (item != "-1") {
        shoppingList.push_back(item);
        getline(cin, item);
    }

    for (ListItem& item : shoppingList) {
        item.printNodeData();
    }

    return 0;
}