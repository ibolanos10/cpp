#include <iostream>
#include <cstdlib>
#include <ctime> // Enables use of time() function
using namespace std;

int main() {
    srand(time(0)); // Unique seed
    cout << rand() << endl;
    cout << rand() << endl;
    cout << rand() << endl;

    return 0;
}
