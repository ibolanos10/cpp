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

void playersDelete(vector<int>& players, int playerNum) {
    unsigned int i;
    bool found = false;

    while (!found && (i < players.size())) {
        if (players.at(i) == playerNum) {
            players.erase(players.begin() + i);
            found = true;
        }
        i++;
    }
}

int main() {
    vector<int> players;
    int playerNum;
    char userKey;

    userKey = '?';

    cout << "Commands: 'a' add, 'p' print, 'd' del" << endl;
    cout << "\t'q' quit" << endl;

    while (userKey != 'q') {
        cout << "Command: ";
        cin >> userKey;
        if (userKey == 'a') {
            cout << "Player number: ";
            cin >> playerNum;
            playersAdd(players, playerNum);
        } else if (userKey == 'p') {
            playersPrint(players);
        } else if (userKey == 'd') {
            playersDelete(players, playerNum);
        }
    }

    return 0;
}