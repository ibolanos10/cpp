#include <iostream>
#include <sstream>
#include <string>
using namespace std;

int main() {
    istringstream inSS;
    string lineString;
    string data;

    cout << "Enter a list of names separated by spaces: ";

    getline(cin, lineString);
    inSS.str(lineString);

    while (inSS >> data) {
        cout << data << endl;
    }

    // Example data: Iker Lottie Carlos Haya


    return 0;
}