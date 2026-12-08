#ifndef LINKEDLISTLIBRARYH
#define LINKEDLISTLIBRARYH

#include "BookNode.h"
using namespace std;

class LinkedListLibrary {
    public:
        // Linked List node
        BookNode* headNode;
        LinkedListLibrary();
        ~LinkedListLibrary();
        int insertSorted(BookNode* newNode);
        void printLibrary() const;
};

#endif