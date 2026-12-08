#include "Course.h"

void Course::setCourseNumber(string inCourseNumber) {
    courseNumber = inCourseNumber;
}

string Course::getCourseNumber() {
    return courseNumber;
}

void Course::setCourseTitle(string inCourseTitle) {
    courseTitle = inCourseTitle;
}

string Course::getCourseTitle() {
    return courseTitle;
}

void Course::printInfo() {
    cout << "Course Information:" << endl;
    cout << "   Course Number: " << courseNumber << endl;
    cout << "   Course Title: " << courseTitle << endl;
}