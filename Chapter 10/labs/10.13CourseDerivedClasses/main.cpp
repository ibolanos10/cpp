#include "OfferedCourse.h"

int main() {
    Course myCourse;
    OfferedCourse myOfferedCourse;

    string courseNumber, courseTitle;
    string oCourseNumber, oCourseTitle, instructorName, location, classTime;

    getline(cin, courseNumber);
    getline(cin, courseTitle);

    getline(cin, oCourseNumber);
    getline(cin, oCourseTitle);
    getline(cin, instructorName);
    getline(cin, location);
    getline(cin, classTime);

    myCourse.setCourseNumber(courseNumber);
    myCourse.setCourseTitle(courseTitle);
    myCourse.printInfo();

    myOfferedCourse.setCourseNumber(oCourseNumber);
    myOfferedCourse.setCourseTitle(oCourseTitle);
    myOfferedCourse.setInstructorName(instructorName);
    myOfferedCourse.setLocation(location);
    myOfferedCourse.setClassTime(classTime);
    myOfferedCourse.printInfo();

    cout << "   Instructor Name: " << myOfferedCourse.getInstructorName() << endl;
    cout << "   Location: " << myOfferedCourse.getLocation() << endl;
    cout << "   Class Time: " << myOfferedCourse.getClassTime() << endl;

    return 0;
}