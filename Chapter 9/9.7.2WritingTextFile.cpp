#include <iostream>
#include <fstream>
using namespace std;

int main() {
    // Output file stream
    ofstream outFS;

    outFS.open("myoutfile.txt");

    if (!outFS.is_open()) {
        cout << "Could not open file myoutfile.txt." << endl;
        return 1;
    }

    outFS << "Hello" << endl;
    outFS << "1 2 3" << endl;

    // The file may remain open and thus may be inaccessible
    // to other applications until the ofstream is closed
    outFS.close();

    return 0;
}