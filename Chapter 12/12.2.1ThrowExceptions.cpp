#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double gasVolume;
    double oilVolume;
    double mixRatio = 0.0;

    try {
        cin >> gasVolume;
        cin >> oilVolume;
        mixRatio = gasVolume / oilVolume;

        if (isnan(mixRatio)) {
            throw runtime_error("mixRatio is NaN!");
        }

        cout << "mixRatio: " << mixRatio << endl;

    } catch (runtime_error& excpt) {
        // what() is a member function of runtime_error and returns
        // a message held by an exception
        cout << excpt.what() << endl;
    }

    return 0;
}