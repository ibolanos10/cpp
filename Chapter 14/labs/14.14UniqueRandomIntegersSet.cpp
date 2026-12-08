#include <iostream>
#include <vector>
#include <set>
using namespace std;

// Print the integers in vector nums separated by a space
void printNums(vector<int> nums, int size) {
    for (int i = 0; i < size; i++) {
        cout << nums.at(i) << " ";
    }
}

// Used in uniqueRandomInt, printed in main()
int retries;

// Generate howMany unique random intergers 0 <= N < maxNum and return in nums
vector<int> uniqueRandomInts(unsigned int howMany, int maxNum) {
    int nextRand;
    retries = 0;
    set<int> alreadySeen;
    vector<int> nums;

    while (nums.size() < howMany) {
        nextRand = rand() % maxNum;

        if (!alreadySeen.count(nextRand)) {
            nums.push_back(nextRand);
            alreadySeen.insert(nextRand);
        } else {
            retries++;
        }
    }

    return nums;
}

int main() {
    unsigned int howMany;
    unsigned int maxNum;

    cin >> howMany;
    cin >> maxNum;
    vector<int> uniqueInts;

    // Seed random number generator for testing
    srand(641);

    uniqueInts = uniqueRandomInts(howMany, maxNum);
    printNums(uniqueInts, howMany);
    cout << "   [" << retries << " retries]" << endl;

    return 0;
}