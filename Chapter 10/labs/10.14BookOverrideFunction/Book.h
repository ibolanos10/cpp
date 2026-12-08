#ifndef BOOKH
#define BOOKH

#include <string>
using namespace std;

class Book {
    public:
        void setTitle(string userTitle);
        string getTitle();
        void setAuthor(string userAuthor);
        string getAuthor();
        void setPublisher(string userPublisher);
        string getPublisher();
        void setPublicationDate(string userPublicationDate);
        string getPublicationDate();
        void printInfo();
    protected:
        string title;
        string author;
        string publisher;
        string publicationDate;
};

#endif