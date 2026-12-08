#include <iostream>
#include <cmath>
using namespace std;

double calcCircularBaseArea(double radius) {
    return M_PI * radius * radius;
}

double calcCylinderVolume(double baseRadius, double height) {
    return calcCircularBaseArea(baseRadius) * height;
}

double calcCylinderSurfaceArea(double baseRadius, double height) {
    return (2 * M_PI * baseRadius * height) + (2 * calcCircularBaseArea(baseRadius));
}

int main() {
    double radius;
    double height;

    cout << "Enter base radius: ";
    cin >> radius;

    cout << "Enter height: ";
    cin >> height;

    // Output the cylinder volume result
    cout << "Cylinder volume: ";
    cout << calcCylinderVolume(radius, height) << endl;

    // Output the cylinder surface area result
    cout << "Cylinder surface area: ";
    cout << calcCylinderSurfaceArea(radius, height) << endl;

    /*
        Sample data: radius=10 and height=5
    */



    return 0;
}