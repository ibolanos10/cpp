#ifndef OFFERED_COURSEH
#define OFFERED_COURSEH

#include "Course.h"

class OfferedCourse: public Course {
    public:
        void setInstructorName(string name);
        string getInstructorName();
        void setLocation(string location);
        string getLocation();
        void setClassTime(string time);
        string getClassTime();
    private:
        string instructorName;
        string classLocation;
        string classTime;
};

#endif