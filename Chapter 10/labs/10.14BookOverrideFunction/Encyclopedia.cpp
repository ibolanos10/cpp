#include "Encyclopedia.h"
#include <iostream>

void Encyclopedia::setEdition(string userEdition) {
    edition = userEdition;
}

string Encyclopedia::getEdition() {
    return edition;
}
    
void Encyclopedia::setNumPages(int pages) {
    numPages = pages;
}

int Encyclopedia::getNumPages() {
    return numPages;
}

void Encyclopedia::printInfo() {
    Book::printInfo();
    cout << "   Edition: " << edition << endl;
    cout << "   Number of Pages: " << numPages << endl;
}