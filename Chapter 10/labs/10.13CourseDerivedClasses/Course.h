#ifndef COURSEH
#define COURSEH

#include <iostream>
#include <string>
using namespace std;

class Course {
    public:
        void setCourseNumber(string inCourseNumber);
        string getCourseNumber();
        void setCourseTitle(string inCourseTitle);
        string getCourseTitle();
        void printInfo();
    private:
        string courseNumber;
        string courseTitle;
};

#endif