#include <iostream>
using namespace std;

int main() {
    int userAgeYears;
    int userAgeDays;
    int userAgeMinutes;
    int totalHeartBeats;
    int avgBeatsPerMinute = 72;

    cout << "Enter your age in years: ";
    cin >> userAgeYears;

    // Calculate days without leap years
    userAgeDays = userAgeYears * 365;
    cout << "You are " << userAgeDays << " days old. - Without accounting for Leap Years." << endl;

    // Add days for leap years
    userAgeDays = userAgeDays + (userAgeYears / 4);

    cout << "You are " << userAgeDays << " days old. - Accounting for Leap Years." << endl;

    // 24 hours/day and 60 minutes/hour
    userAgeMinutes = userAgeDays * 24 * 60;
    cout << "You are " << userAgeMinutes << " minutes old." << endl;

    totalHeartBeats = userAgeMinutes * avgBeatsPerMinute;
    cout << "Your heart has beat " << totalHeartBeats << " times." << endl;

    return 0;
}