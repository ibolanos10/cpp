#include <iostream>
#include <vector>
using namespace std;

void playersAdd(vector<int>& players, int playerNum) {
    players.push_back(playerNum);
}

void playersPrint(const vector<int>& players) {
    unsigned int i;

    for (i = 0; i < players.size(); i++) {
        cout << " " << players.at(i) << endl;
    }
}

int main() {
    vector<int> players;
    int playerNum;
    char userKey;

    userKey = '?';

    cout << "Commands: 'a' add, 'p' print" << endl;
    cout << "\t'p' quits" << endl;
    while (userKey != 'q') {
        cout << "Command: ";
        cin >> userKey;
        if (userKey == 'a') {
            cout << " Player number: ";
            cin >> playerNum;
            playersAdd(players, playerNum);
        } else if (userKey == 'p') {
            playersPrint(players);
        }
    }

    return 0;
}