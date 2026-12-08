#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    unsigned int i;
    vector<int> numsVec;
    numsVec.push_back(3);
    numsVec.push_back(9);
    numsVec.push_back(4);
    numsVec.push_back(1);
    numsVec.push_back(6);

    /*
        The container elements can be any C++ data type that supports use of the less than operator (<)
        sort(iteratorFirst, iteratorLast)
        
        iteratorFirst: an iterator to the range's first element
        iteratorLast: an iterator to one element past the range's last element
    */

    sort(numsVec.begin(), numsVec.end());

    /*
        only sorts the first 4 elements
        sort(numsVec.begin(), numsVec.begin() + 4)

        sorts begin after 2 elements
        sort(numsVec.begin() + 2, numsVec.end())
    */

    cout << "Sorted vector: ";
    for (i = 0; i < numsVec.size(); i++) {
        cout << numsVec.at(i) << " ";
    }
    cout << endl;

    return 0;
}