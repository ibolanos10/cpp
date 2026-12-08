#include "Book.h"
#include "Encyclopedia.h"
#include <string>
#include <iostream>
using namespace std;

int main() {
    Book myBook;
    Encyclopedia myEncyclopedia;

    string title, author, publisher, publicationDate;
    string eTitle, eAuthor, ePublisher, ePublicationDate, edition;
    int numPages;

    getline(cin, title);
    getline(cin, author);
    getline(cin, publisher);
    getline(cin, publicationDate);

    getline(cin, eTitle);
    getline(cin, eAuthor);
    getline(cin, ePublisher);
    getline(cin, ePublicationDate);
    getline(cin, edition);
    cin >> numPages;

    myBook.setTitle(title);
    myBook.setAuthor(author);
    myBook.setPublisher(publisher);
    myBook.setPublicationDate(publicationDate);
    myBook.printInfo();

    myEncyclopedia.setTitle(eTitle);
    myEncyclopedia.setAuthor(eAuthor);
    myEncyclopedia.setPublisher(ePublisher);
    myEncyclopedia.setPublicationDate(ePublicationDate);
    myEncyclopedia.setEdition(edition);
    myEncyclopedia.setNumPages(numPages);
    myEncyclopedia.printInfo();
    
    return 0;
}