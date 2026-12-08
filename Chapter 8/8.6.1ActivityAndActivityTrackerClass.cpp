#include <iostream>
using namespace std;

class Activity {
    public:
        Activity(int activitySteps = 0, int activitySeconds = 0);
        void setSteps(int activitySteps);
        void setSeconds(int activitySeconds);
        int getSteps();
        int getSeconds();
    private:
        int steps;
        int seconds;
};

Activity::Activity(int activitySteps, int activitySeconds) {
    steps = activitySteps;
    seconds = activitySeconds;
}

void Activity::setSteps(int activitySteps) {
    steps = activitySteps;
}

void Activity::setSeconds(int activitySeconds) {
    seconds = activitySeconds;
}

int Activity::getSteps() {
    return steps;
}

int Activity::getSeconds() {
    return seconds;
}

class ActivityTracker {
    public:
        ActivityTracker();
        void addActivity(int activitySteps, int activitySeconds);
        Activity getActivityAt(int index);
        int getSize();
    private:
        Activity* activities;
        int activitiesCapacity;
        int activitiesSize;
    private:
        void increaseCapacity();
};

ActivityTracker::ActivityTracker() {
    activitiesCapacity = 2;
    activitiesSize = 0;
    activities = new Activity[activitiesCapacity];
}

Activity ActivityTracker::getActivityAt(int index) {
    return activities[index];
}

int ActivityTracker::getSize() {
    return activitiesSize;
}

void ActivityTracker::increaseCapacity() {
    Activity* newArray;
    int i;

    activitiesCapacity *= 2;
    newArray = new Activity[activitiesCapacity];
    for (i = 0; i < activitiesSize; i++) {
        newArray[i] = activities[i];
    }

    delete[] activities;
    activities = newArray;
}

void ActivityTracker::addActivity(int activitySteps, int activitySeconds) {
    if (activitiesCapacity == activitiesSize) {
        increaseCapacity();
    }

    activities[activitiesSize].setSteps(activitySteps);
    activities[activitiesSize].setSeconds(activitySeconds);
    activitiesSize += 1;
}

double calcStepsPerHour(ActivityTracker &tracker) {
    int totalSteps;
    int totalSeconds;
    int i;

    totalSteps = 0;
    totalSeconds = 0;
    for (i = 0; i < tracker.getSize(); i++) {
        totalSteps = totalSteps + tracker.getActivityAt(i).getSteps();
        totalSeconds = totalSeconds + tracker.getActivityAt(i).getSeconds();
    }

    return (static_cast<double>(totalSteps) / totalSeconds) * 60 * 60;
}

int main() {
    ActivityTracker tracker;
    int numActivities;
    int activitySteps;
    int activitySeconds;
    int i;
    double avgStepsPerHour;

    cin >> numActivities;
    for (i = 0; i < numActivities; i++) {
        cin >> activitySteps;
        cin >> activitySeconds;
        tracker.addActivity(activitySteps, activitySeconds);
    }

    cout << "Average steps/hours: " << calcStepsPerHour(tracker) << endl;

    // Sample data: 4 with 24/25, 37/30, 81/60, 72/61

    return 0;
}