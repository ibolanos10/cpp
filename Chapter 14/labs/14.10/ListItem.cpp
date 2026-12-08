#include "ListItem.h"
#include <iostream>

ListItem::ListItem() {
    item = "";
}

ListItem::ListItem(string itemInit) {
    item = itemInit;
}

void ListItem::printNodeData() {
    cout << item << endl;
}