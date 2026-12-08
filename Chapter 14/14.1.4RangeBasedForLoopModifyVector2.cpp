#include <iostream>
using namespace std;

int main() {
    vector<double> sensorReadings(3);

    sensorReadings.push_back(-4.0);
    sensorReadings.push_back(5.5);
    sensorReadings.push_back(7.75);

    // Does not modify vector elements
    for (double sensorVal : sensorReadings) {
        sensorVal += 10.0;
    }


    // Modifies vector elements
    for (double& sensorVal : sensorReadings) {
        sensorVal += 10.0;
    }


    return 0;
}