#include <iostream>
using namespace std;

int main() {
    char userStr[20] = "1234567890123456789";
    int i;

    cout << "Enter string (<20 chars): ";
    cin >> userStr;

    // Look for '@'
    for (i = 0; userStr[i] != '\0'; i++) {
        if (userStr[i] == '@') {
            cout << "Founds '@'." << endl;
        }
    }
    cout << endl;

    /*
        The following is an ERROR.
        May print chars it shouldn't
        Problem: doesn't stop at null char.
    */
   cout << "\"";
   for (i = 0; i < 20; i++) {
    cout << userStr[i];
   }
   cout << "\"" << endl;

   /*
        The following is an even WORSE ERROR
        Accesses beyond valid index range.
        Program may crash.
    */
   cout << "\"";
   for (i = 0; i < 30; i++) {
    cout << userStr[i];
   }
   cout << "\"" << endl;

   // Example data: test@gmail.com


    return 0;
}