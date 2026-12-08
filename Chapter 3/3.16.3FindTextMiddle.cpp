#include <iostream>
#include <string>
using namespace std;

int main() {
    string userEmail;
    int atSymbolIndex;
    int domainTypeIndex;

    cin >> userEmail;

    atSymbolIndex = userEmail.find('@');
    domainTypeIndex = userEmail.find("com", atSymbolIndex);
    // this is find(textToFind, startIndex)
    cout << ".com found at index " << domainTypeIndex << endl;

    // Use example al.comstock@xyz.com




    return 0;
}