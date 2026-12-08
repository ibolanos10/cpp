#include <iostream>
#include <string>
using namespace std;

int main() {
    string inputName;
    int age;
    // Set exception mask for cin stream
    cin.exceptions(ios::failbit);

    cin >> inputName;
    while (inputName != "-1") {
        try {
            cin >> age;
            cout << inputName << " " << (age + 1) << endl;
            cin >> inputName;
        } catch (ios_base::failure& excpt) {
            cout << "An exception has occurred: " << excpt.what() << endl;
            cout << inputName << " " << 0 << endl;
            // Clear failbit to be able to use cin again
            cin.clear();
            // Throw away the rest of the failed input line from cin buffer
            string garbage;
            getline(cin, garbage);
            cin >> inputName;
        }
    }
}