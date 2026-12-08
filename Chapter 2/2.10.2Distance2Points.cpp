#include <iostream>
#include <cmath>
using namespace std;

/*
    Distance between 2 points
*/

int main() {
    double x1;
    double y1;
    double x2;
    double y2;
    double xDist;
    double yDist;
    double pointsDistance;

    cin >> x1;
    cin >> y1;
    cin >> x2;
    cin >> y2;

    xDist = pow((x2 - x1), 2);
    yDist = pow((y2 - y1), 2);
    pointsDistance = sqrt(xDist + yDist);

    cout << pointsDistance << endl;



    return 0;
}