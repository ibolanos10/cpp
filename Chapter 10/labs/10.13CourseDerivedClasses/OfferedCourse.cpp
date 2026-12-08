#include "OfferedCourse.h"

void OfferedCourse::setInstructorName(string name) {
    instructorName = name;
}

string OfferedCourse::getInstructorName() {
    return instructorName;
}

void OfferedCourse::setLocation(string location) {
    classLocation = location;
}

string OfferedCourse::getLocation() {
    return classLocation;
}

void OfferedCourse::setClassTime(string time) {
    classTime = time;
}

string OfferedCourse::getClassTime() {
    return classTime;
}