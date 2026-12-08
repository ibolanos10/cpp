#include <iostream>
#include <list>
using namespace std;

int main() {
    list<int> numbers;
    list<int>::iterator numIter;
    int nextNum;

    numbers.push_back(1);
    numbers.push_back(5);

    numIter = numbers.begin();
    ++numIter;
    numbers.insert(numIter, 4);

    numIter = numbers.begin();
    while (numIter != numbers.end()) {
        nextNum = *numIter;
        ++numIter;
        cout << nextNum << endl;
    }
    

    return 0;
}