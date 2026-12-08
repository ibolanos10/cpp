#include <iostream>
using namespace std;
/* 
    Terminology note:
    {} are braces
    <> are angle brackets or chevrons
*/

// push_back() appends a new element to the end of an existing vector
// at() accesses a vector element at the index specified within the parenthesis

int main() {

    // Declares a vector gameScores with 4 integer elements; default value is 0
    vector<int> gameScores(4);

    // Creates a vector of three integer elements initialized with values 5,7, and 11.
    vector<int> carSales = {5, 7, 11};

    // size() returns the number of vector elements
    int size = carSales.size();

    // resize(NUM_TO_RESIZE)
    // adds or removes accordingly
    carSales.resize(3);

    /*
        C++ allows vectors to be accessed using brackets [], but brackets involve no range checking,
        so good practice is to use .at() to access vector elements
    */

    return 0;
}