#include <iostream>
using namespace std;

class Activity {
    public:
        Activity(int stepsVal = 0, int secondsVal = 0);
        ~Activity();
        void setSteps(int activitySteps);
        void setSeconds(int activitySeconds);
    private:
        int steps;
        int seconds;
};

Activity::Activity(int stepsVal, int secondsVal) {
    steps = stepsVal;
    seconds = secondsVal;
}

Activity::~Activity() {
    cout << "Destructor called on Activity (" << steps << ", " << seconds << ")" << endl;
}

void Activity::setSteps(int activitySteps) {
    steps = activitySteps;
}

void Activity::setSeconds(int activitySeconds) {
    seconds = activitySeconds;
}

class ActivityTracker {
    public:
        ActivityTracker();
        ~ActivityTracker();
        void setCapacity(int capacityVal);
        void addActivity(int activitySteps, int activitySeconds);
    private:
        int activitiesCapacity;
        int activitiesSize;
        Activity* activities;
};

ActivityTracker::ActivityTracker() {
    activitiesSize = 0;
    activitiesCapacity = 0;
    activities = nullptr;
}

ActivityTracker::~ActivityTracker() {
    cout << "Destructor called on ActivityTracker" << endl;
    delete[] activities;
}

void ActivityTracker::setCapacity(int capacityVal) {
    activitiesCapacity = capacityVal;
    activities = new Activity[activitiesCapacity];
    cout << "Allocated activities with capacity " << activitiesCapacity << endl;
}

void ActivityTracker::addActivity(int activitySteps, int activitySeconds) {
    activities[activitiesSize].setSteps(activitySteps);
    activities[activitiesSize].setSeconds(activitySeconds);
    activitiesSize += 1;
}

void runTracker(int capacityVal) {
    ActivityTracker tracker;
    int activitySteps;
    int activitySeconds;
    int i;

    tracker.setCapacity(capacityVal);

    for (i = 0; i < capacityVal; i++) {
        cin >> activitySteps;
        cin >> activitySeconds;
        tracker.addActivity(activitySteps, activitySeconds);
    }
}

int main() {
    int capacityVal;
    
    cin >> capacityVal;
    runTracker(capacityVal);

    return 0;
}