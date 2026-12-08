#include <iostream>
using namespace std;

void printArray(int* arrayPtr, int arraySize) {
    int i;

    // check to see if array is null
    if (arrayPtr != nullptr) {
        for (i = 0; i < arraySize - 1; i++) {
            cout << arrayPtr[i] << ", ";
        }
        cout << arrayPtr[arraySize - 1] << endl;
    }
}

int main() {
    int* heartBeats = nullptr;
    int numHeartBeats;

    // some code

    printArray(heartBeats, numHeartBeats);

    // some code

    delete[] heartBeats;

    return 0;

    // Example
    // int* heartBeats = nullptr;
    // delete[] heartBeats;
    // No array is deallocated because it was pointed to nothing
}