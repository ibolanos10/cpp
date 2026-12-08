#ifndef ENCYCLOPEDIAH
#define ENCYCLOPEDIAH

#include "Book.h"

class Encyclopedia : public Book {
    public:
        void setEdition(string userEdition);
        string getEdition();
        void setNumPages(int pages);
        int getNumPages();
        void printInfo();
    private:
        string edition;
        int numPages;
};

#endif