#include <iostream>
using namespace std;

class HearBeat {
    public:
        HearBeat(int restingBPM = 0, int activeBPM = 0);
        void set(int restingBPM, int activeBPM);
        void printBPM(int valueBPM);
        int calculateAverage();
    private:
        int resting;
        int active;
};

HearBeat::HearBeat(int restingBPM, int activeBPM) {
    resting = restingBPM;
    active = activeBPM;
}

void HearBeat::set(int restingBPM, int activeBPM) {
    resting = restingBPM;
    active = activeBPM;
}

int HearBeat::calculateAverage() {
    return ((active + resting) / 2);
}

void HearBeat::printBPM(int valueBPM) {
    cout << valueBPM << " beats/minute" << endl;
}

int main() {
    HearBeat* hearBeatReadings;
    int numReadings;
    int restingInput;
    int activeInput;
    int averageBPM;
    int i;

    cin >> numReadings;
    hearBeatReadings = new HearBeat[numReadings];

    for (i = 0; i < numReadings; i++) {
        cin >> activeInput;
        cin >> restingInput;
        hearBeatReadings[i].set(restingInput, activeInput);
        averageBPM = hearBeatReadings[i].calculateAverage();
        hearBeatReadings[i].printBPM(averageBPM);
    }

    cout << "Readings complete" << endl;
    delete[] hearBeatReadings;

    return 0;
}