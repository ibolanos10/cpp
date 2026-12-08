#include <iostream>
#include <string>
#include <vector>
#include <algorithm> // to use sort()
using namespace std;

const int NUM_VALUES = 5;

// Input NUM_VALUES of TheType into the vector parameter
template<typename TheType>
void read(vector<TheType>& list) {
    for (int j = 0; j < NUM_VALUES; j++) {
        cin >> list.at(j);
    }
}

// Output the elements of the vector parameter
template<typename TheType>
void write(const vector<TheType>& list) {
    long unsigned int j;
    for (j = 0; j < list.size(); j++) {
        cout << list.at(j) << " ";
    }
}

// Return the min, median, and max of the vector parameter in a new vector
template<typename TheType>
vector<TheType> getStatistics(const vector<TheType>& list) {
    vector<TheType> tempList;
    TheType min = list.at(0);
    TheType max = min;
    TheType median = list.at(2);

    for (int i = 0; i < list.size(); i++) {
        if (list.at(i) < min) {
            min = list.at(i);
        }

        if (list.at(i) > max) {
            max = list.at(i);
        }
    }
    tempList.push_back(min);
    tempList.push_back(median);
    tempList.push_back(max);

    return tempList;

    // the list is already in order so could do below
    // return { list.front(), list.at(2), list.back() };
    // its like a list { 1, 2, 3 };
}

/* Read values into a vector, sort the vector, output the sorted vector,
   then output the min, median, and max of the sorted vector
*/
template<typename TheType>
void run(vector<TheType>& list) {
    read(list);
    sort(list.begin(), list.end());
    write(list);
    cout << endl;

    vector<TheType> tempList = getStatistics(list);
    write(tempList);
    cout << endl;
}
 
int main() {
    vector<int> integers(NUM_VALUES);
    run(integers);
    cout << endl;

    vector<double> doubles(NUM_VALUES);
    run(doubles);
    cout << endl;

    vector<string> strings(NUM_VALUES);
    run(strings);
    cout << endl;

    return 0;

    /*  sample data:   1 3 5 9 7
                       2.2 3.3 1.1 4.4. 5.5
                       one two three four five
    */
}