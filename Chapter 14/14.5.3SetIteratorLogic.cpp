#include <iostream>
#include <set>
#include <utility>
#include <string>
using namespace std;

int main() {
    set<string> ownedBooks;
    pair<set<string>::iterator, bool> addResult;
    int removeResult;

    ownedBooks.insert("A Tale of Two Cities");
    ownedBooks.insert("The Lord of the Rings");
    ownedBooks.insert("Le Petit Prince");

    addResult = ownedBooks.insert("A Tale of Two Cities");
    cout << "Added \"Le Petit Prince\" again: ";
    // returns false
    std::cout << std::boolalpha << addResult.second << endl;

    removeResult = ownedBooks.erase("The Hobbit");
    // returns 0
    cout << "Removed \"The Hobbit\": " << removeResult << endl;

    return 0;
}