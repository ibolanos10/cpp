#include "BookNode.h"
#include <iostream>

BookNode::BookNode() {
    bookTitle = "head";
    bookAuthor = "";
    bookISBN = -1;
    nextNodePtr = nullptr;
}

BookNode::BookNode(string bookTitleInit, string bookAuthorInit, long bookISBNInit) {
    bookTitle = bookTitleInit;
    bookAuthor = bookAuthorInit;
    bookISBN = bookISBNInit;
    nextNodePtr = nullptr;
}

BookNode::BookNode(string bookTitleInit, string bookAuthorInit, long bookISBNInit, BookNode* nextLoc) {
    bookTitle = bookTitleInit;
    bookAuthor = bookAuthorInit;
    bookISBN = bookISBNInit;
    nextNodePtr = nextLoc;
}

void BookNode::insertAfter(BookNode* nodeLoc) {
    BookNode* tmpNext;

    tmpNext = nextNodePtr;
    nextNodePtr = nodeLoc;
    nodeLoc->nextNodePtr = tmpNext;
}

void BookNode::setNext(BookNode* nodeloc) {
    nextNodePtr = nodeloc;
}

// Get location pointed by nextNodePtr
BookNode* BookNode::getNext() const {
    return nextNodePtr;
}

long long BookNode::getBookISBN() const {
    return bookISBN;
}

void BookNode::printBookInfo() const {
    cout << "Title: " << bookTitle << endl;
    cout << "Author: " << bookAuthor << endl;
    cout << "ISBN: " << bookISBN << endl;
} 