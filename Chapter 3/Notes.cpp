#include <iostream>
#include <string>
using namespace std;

int main() {
    string userWord;

    cout << "Enter a 5-letter word: ";
    cin >> userWord;

    // at() method is similar to java in accessing at index in a String
    cout << "Your word at index 3 is " << userWord.at(3) << endl;

    // Changing index
    userWord.at(3) = '*';

    // Not allowed:  userWord.at(0) = 'XX';

    // Add a character to the end of a string; notice it uses '' instead of ""
    string s1 = "Why";
    s1.push_back('?');

    // Add a string to the end of a string: notice it uses "" instead of ''
    string s2 = "Hey";
    s2.append("!!!");
    // Also
    s2 = s2 + "!";

    // To get size of a string has two methods
    string s3 = "Hello";
    s3.size();
    s3.length();

    // Putting a character at the end of a string with size
    string s4 = "Done";
    s4.at(s4.size() - 1) = 't';

    /*
        C++ also supports C-style access of a string using brackets [] rather than .at(),
        as in: someString[0]. However, such C-style access does not provide such error checking. 
        Good practice is to use .at() rather than brackets for accessing a string's characters, 
        due to .at()'s error checking.
    */

    // wrong s4[s4.size()] will not throw an out of bounds exception


    return 0;
}