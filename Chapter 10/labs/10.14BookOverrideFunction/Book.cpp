#include "Book.h"
#include <iostream>

void Book::setTitle(string usertitle) {
    title = usertitle;
}

string Book::getTitle() {
    return title;
}
void Book::setAuthor(string userAuthor) {
    author = userAuthor;
}
string Book::getAuthor() {
    return author;
}
void Book::setPublisher(string userPublisher) {
    publisher = userPublisher;
}
string Book::getPublisher() {
    return publisher;
}
void Book::setPublicationDate(string userPublicationDate) {
    publicationDate = userPublicationDate;
}
string Book::getPublicationDate() {
    return publicationDate;
}
void Book::printInfo() {
    cout << "Book Information: " << endl;
    cout << "   Book Title: " << title << endl;
    cout << "   Author: " << author << endl;
    cout << "   Publisher: " << publisher << endl;
    cout << "   Publication Date: " << publicationDate << endl;
}