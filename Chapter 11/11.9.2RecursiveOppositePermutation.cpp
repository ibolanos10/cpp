#include <iostream>
#include <string>
using namespace std;

static int permutationCount = 0;

void permuteString(string head, string tail) {
    char current;
    string newPermute;
    int len;
    int i;

    current = '?';

    len = tail.size();
    if (len <= 1) {
        permutationCount++;
        cout << permutationCount << ")" << head + tail << endl;
    } else {
        for (i = len - 1; i >= 0; i--) {
            current = tail[i];          // Get next leading character
            newPermute = tail.substr(0, i) + tail.substr(i + 1);

            permuteString(head + current, newPermute);
        }
    }
}

int main() {
    const string PROMPT_STRING = "Enter a string to permute (<Enter> to exit): ";
    string input;

    cout << PROMPT_STRING << endl;
    cin >> input;

    while (input.size() > 0) {
        permutationCount = 0;
        permuteString("", input);
        cout << PROMPT_STRING << endl;
        input = "";
        cin >> input;
    }

    cout << "Done." << endl;

    return 0;
}