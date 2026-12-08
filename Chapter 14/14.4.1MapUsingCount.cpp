#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    map<int, double> raceTimes;
    int userDistKm;

    raceTimes.emplace(5, 23.14);
    raceTimes.emplace(15, 78.5);
    raceTimes.emplace(25, 120.75);

    cout << "Enter race distance in km (0 to exit:) " << endl;
    cin >> userDistKm;

    while (userDistKm != 0) {
        // if key exists then count() returns 1, otherwise 0
        // if using at() function with a key that does not exists then it throws an out_of_range_exception
        if (raceTimes.count(userDistKm)) {
            cout << "Best time for " << userDistKm << " km race is: "
                 << raceTimes.at(userDistKm)
                 << " minutes." << endl << endl;
        } else {
            cout << "No race of the specified distance exits." << endl;
        }

        cout << "Enter race distance in km (0 to exit:) " << endl;
        cin >> userDistKm;
    }

    return 0;
}