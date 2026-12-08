#include "LinkedListLibrary.h"
#include "VectorLibrary.h"
#include "BookNode.h"
#include "Book.h"
#include <fstream>
#include <iostream>
using namespace std;

void fillLibraries(LinkedListLibrary &linkedListLibrary, VectorLibrary &vectorLibrary) {
    // File input stream
    ifstream inputFS;
    int linkedListOperations = 0;
    int vectorOperations = 0;

    BookNode* currNode;
    Book tempBook;

    string bookTitle;
    string bookAuthor;
    long long bookISBN;

    // Try to open file

    inputFS.open("books.txt");

    while (getline(inputFS, bookTitle)) {
        inputFS >> bookISBN;
        inputFS.ignore(1, '\n');
        getline(inputFS, bookAuthor);

        // Inset into linked list and accumulate operation counts
        currNode = new BookNode(bookTitle, bookAuthor, bookISBN);
        linkedListOperations += linkedListLibrary.insertSorted(currNode);

        // Insert into vector and accumulate operation counts
        tempBook = Book(bookTitle, bookAuthor, bookISBN);
        vectorOperations += vectorLibrary.insertSorted(tempBook);
    }

    // close() may throw ios_base::failure if fails
    inputFS.close();
}

int main() {
    int linkedListOperations = 0;
    int vectorOperations = 0;

    // Create libraries
    LinkedListLibrary linkedListLibrary = LinkedListLibrary();
    VectorLibrary vectorLibrary;

    // Fill libraries with 100 books
    fillLibraries(linkedListLibrary, vectorLibrary);

    // Create new book to insert into libraries
    BookNode* currNode;
    Book tempBook;

    string bookTitle;
    string bookAuthor;
    long long bookISBN;

    getline(cin, bookTitle);
    cin >> bookISBN;
    cin.ignore();
    getline(cin, bookAuthor);

    // Insert into linked list
    // No need to delete currNode, deleted by LinkedListLibrary destructor
    currNode = new BookNode(bookTitle, bookAuthor, bookISBN);
    // TODO: Call LL_Library's insertOrder() method to insert currNode and return
    //       the number of operations performed

    linkedListOperations = linkedListLibrary.insertSorted(currNode);

    // Inset into VectorList
    tempBook = Book(bookTitle, bookAuthor, bookISBN);
    // TODO: Call VectorLibrary's insertSorted() method to insert tempBook and return
    //       the number of operations performed

    vectorOperations = vectorLibrary.insertSorted(tempBook);

    // TODO: Print number of operations for linked list
    cout << "Number of linked list book copy operations: " << linkedListOperations << endl;
    cout << "Number of vector book copy operations: " << vectorOperations << endl;

    // TODO: Print number of operations for vector

    return 0;
}