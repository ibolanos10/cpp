#include "LinkedListLibrary.h"
#include <iostream>

LinkedListLibrary::LinkedListLibrary() {
    // Front of node list
    headNode = new BookNode();
}

LinkedListLibrary::~LinkedListLibrary() {
    while (headNode != nullptr) {
        BookNode* tempNode = headNode->getNext();
        delete headNode;
        headNode = tempNode;
    }
}

int LinkedListLibrary::insertSorted(BookNode* newNode) {
    BookNode* currNode, nextNode;
    int counter = 0;

    // Special case for head node
    if (headNode->getNext() == nullptr || headNode->getNext()->getBookISBN() >= newNode->getBookISBN()) {
        newNode->setNext(headNode->getNext());
        headNode->setNext(newNode);
    } else {
        // Locate the node before insertion point
        currNode = headNode->getNext();

        while (currNode->getNext() && currNode->getNext()->getBookISBN() < newNode->getBookISBN()) {
            currNode = currNode->getNext();
        }
    }

    counter++;
    return counter;
}

void LinkedListLibrary::printLibrary() const {
    BookNode* currNode;

    currNode = headNode->getNext();
    while (currNode != nullptr) {
        currNode->printBookInfo();
        cout << endl;
        currNode = currNode->getNext();
    }
}