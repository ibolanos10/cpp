#include <iostream>
using namespace std;

/*
    Manual controller for traffic light
    LS = Light State
*/

int main () {
    // 0, 1, 2, 3
    enum LightState { LS_RED, LS_GREEN, LS_YELLOW, LS_DONE };
    LightState lightVal;
    char userCmd;

    lightVal = LS_RED;
    userCmd = '-';

    cout << "User commands: n (next), r (red), q (quit)." << endl << endl;

    while (lightVal != LS_DONE) {

        if (lightVal == LS_GREEN) {
            cout << "Green light    ";
            cin >> userCmd;
            if (userCmd == 'n') { // Next
                lightVal = LS_YELLOW;
            }
        } else if (lightVal == LS_YELLOW) {
            cout << "Yellow light   ";
            cin >> userCmd;
            if (userCmd == 'n') { // Next
                lightVal = LS_RED;
            }
        } else if (lightVal == LS_RED) {
            cout << "Red light  ";
            cin >> userCmd;
            if (userCmd == 'n') {
                lightVal = LS_GREEN;
            }
        }

        if (userCmd == 'r') { // Force immediate red
            lightVal = LS_RED;
        } else if (userCmd == 'q') {
            lightVal = LS_DONE;
        }
    }

    cout << "Quit program." << endl;

    return 0;
}