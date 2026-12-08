#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
#include <cctype>
using namespace std;

bool isFormattedNum(string num) {
    bool isMatch;

    isMatch = false;

    if (num.size() == 4) {
        if (isdigit(num.at(0)) && isdigit(num.at(1)) &&
            isdigit(num.at(3)) && num.at(2) == '.') {
                isMatch = true;
            }
    }

    return isMatch;
}

int main() {
    vector<string> numberStrings;
    vector<string>::iterator iter;

    numberStrings.push_back("fifty two point one");
    numberStrings.push_back("2.42");
    numberStrings.push_back("63.2");
    numberStrings.push_back("89.0");

    /*
        find_if(iteratorFirst, iteratorLast, boolFunction)
        
        iteratorFirst: an iterator to the range's first element
        iteratorLast: an iterator to one element past the range's last element
        boolFunction: a function that takes one argument (of the container type) and returns true or false

        When passing a function as an argument, only the function's name is passed, without the parenthesis ().
        The find_if() function will internally make a call to isFormattedNum() with the required arguments.
    */

    iter = find_if(numberStrings.begin(), numberStrings.end(), isFormattedNum);

    if (iter != numberStrings.end()) {
        cout << "The first ##.# formatted string is " << *iter << "." << endl;
    } else {
        cout << "No ##.# formatted strings found." << endl;
    }
    

    return 0;
}