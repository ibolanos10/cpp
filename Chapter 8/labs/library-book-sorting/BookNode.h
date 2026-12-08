#ifndef BOOKNODEH
#define BOOKNODEH

#include <string>
using namespace std;

class BookNode {
    public:
        BookNode();
        BookNode(string bookTitleInit, string bookAuthorInit, long bookISBNInit);
        BookNode(string bookTitleInit, string bookAuthorInit, long bookISBNInit, BookNode* nextLoc);
        void insertAfter(BookNode* nodeLoc);
        void setNext(BookNode* nodeLoc);
        // Get location pointed by nextNodePtr
        BookNode* getNext() const;
        long long getBookISBN() const;
        void printBookInfo() const;
    private:
        string bookTitle;
        string bookAuthor;
        long long bookISBN;
        // Reference to the next node
        BookNode* nextNodePtr; 
};


#endif