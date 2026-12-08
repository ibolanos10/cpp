#include <iostream>
#include <string>
#include <queue>
using namespace std;

int main() {
    queue<string> waitList;
    waitList.push("Neumann party of 1");
    waitList.push("Amdahl party of 2");
    waitList.push("Flynn party of 4");

    // push() adds an element to the tail of the queue

    /*
        Insertion order:
        Neumann -> HEAD
        Amdahl
        Flynn
    */

    while (waitList.size() > 0) {
        cout << "Serving: " << waitList.front() << endl;
        waitList.pop();
    }

    // front() returns the element at the head of the queue
    // back() returns the element at the tail of the queue
    // pop() removes the element at the head of the queue

    // check before using front(), if it is empty then results in undefined behavior
    


    return 0;
}