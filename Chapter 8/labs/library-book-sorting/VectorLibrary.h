#ifndef VECTORLIBRARYH
#define VECTORLIBRARYH

#include "Book.h"
#include <vector>
using namespace std;

class VectorLibrary {
    public:
        VectorLibrary();
        int insertSorted(const Book &newBook);
        void printLibrary() const;
    private:
        vector<Book> library;
};

#endif