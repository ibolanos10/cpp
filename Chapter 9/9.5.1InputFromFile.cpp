#include <iostream>
// short for file stream
#include <fstream>
using namespace std;

int main() {
    // short for input file stream
    ifstream inFS;
    int fileNum1;
    int fileNum2;

    cout << "Opening file numFile.txt." << endl;

    inFS.open("numFile.txt");
    if (!inFS.is_open()) {
        cout << "Could not open file numFile.txt." << endl;
        // 1 indicates error
        return 1;
    }

    // Can now use inFS stream like cin stream
    // numFile.txt should contain two integers, else problems
    cout << "Reading two integers." << endl;
    inFS >> fileNum1;
    inFS >> fileNum2;
    cout << "Closing file numFile.txt." << endl;
    // Done with file, so close it
    inFS.close();

    cout << "num1: " << fileNum1 << endl;
    cout << "num2: " << fileNum2 << endl;
    cout << "num1 + num2: " << (fileNum1 + fileNum2) << endl;

    return 0;
}