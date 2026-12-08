#include <iostream>
#include <deque>
using namespace std;

int main() {
    deque<char> palindromeDeque;
    string line;
    bool result;
    unsigned int i;

    getline(cin, line);
    
    for (i = 0; i < line.size(); i++) {
        palindromeDeque.push_front(line.at(i));
    }

    result = true;

    while (palindromeDeque.size() > 1) {
        if (!isalpha(palindromeDeque.front())) {
            palindromeDeque.pop_front();
        } else if (!isalpha(palindromeDeque.back())) {
            palindromeDeque.pop_back();
        } else if (palindromeDeque.front() == palindromeDeque.back()) {
            palindromeDeque.pop_front();
            palindromeDeque.pop_back();
        } else {
            result = false;
            break;
        }
    }

    if (result) {
        cout << "Yes, " << "\"" << line << "\"" << " is a palindrome." << endl;
    } else {
        cout << "No, " << "\"" << line << "\"" << " is not a palindrome." << endl;
    }

    return 0;
}