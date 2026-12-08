#include <iostream>
#include <list>
using namespace std;

int main() {
    list<string> authorsList;

    authorsList.push_back("Gamow");
    authorsList.push_back("Greene");
    authorsList.push_back("Penrose");
    
    authorsList.push_front("Hawking");

    // prints Hawking
    cout << authorsList.front() << endl;
    // prints Penrose
    cout << authorsList.back() << endl;

    // Removes Hawking
    authorsList.pop_front();
    // Removes Penrose
    authorsList.pop_back();

    // prints Gamow
    cout << authorsList.front() << endl;

    // Removes Greene element
    authorsList.remove("Greene");

    // prints Gamow
    cout << authorsList.front() << endl;

    return 0;
}