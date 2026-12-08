#include <iostream>
#include <list>
using namespace std;

int main() {
    list<string> authorsList;
    string name;
    // The iterator, iter, is an object for iterating through list elements
    list<string>::iterator iter;

    authorsList.push_back("Gamow");
    authorsList.push_back("Greene");
    authorsList.push_back("Penrose");

    /*  (1) iter is assigned the value of the list's begin() function, which is an iterator pointing to the first element's position
        (2) the list's end() function returns an iterator pointing to after the last element. If iter is not pointing to end,
            the loop condition is true, otherwise the condition is false
        (3) *iter Dereferencing iter reveals the string at the current position. Incrementing iter advances the iterator to the next position
    */
    for (iter = authorsList.begin(); iter != authorsList.end(); iter++) {
        name = *iter;
        cout << name << endl;
    }

    // Can also use range-based for loop with a list
    // A range-based for loop allows for list traversal without using an iterator
    for (string& authorName : authorsList) {
        cout << authorName << endl;
    }
    

    return 0;
} 