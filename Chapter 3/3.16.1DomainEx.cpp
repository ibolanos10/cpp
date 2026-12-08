#include <iostream>
#include <string>
using namespace std;

int main() {
    string userEmail;
    int domainIndex;

    cin >> userEmail;
    domainIndex = userEmail.find(".com");
    // find() can be a string or a character

    if (domainIndex != string::npos) {
        cout << ".com found at index " << domainIndex;
    } else {
        cout << ".com not found";
    }

    cout << endl;

    return 0;
}