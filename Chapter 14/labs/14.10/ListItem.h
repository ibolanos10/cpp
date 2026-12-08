#ifndef LISTITEMH
#define LISTITEMH

#include <string>
using namespace std;

class ListItem {
    public:
        ListItem();
        ListItem(string itemInit);

        void printNodeData();
    private:
        string item;
};

#endif