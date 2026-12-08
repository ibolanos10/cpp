#ifndef TEAMPERSON_H
#define TEAMPERSON_H

#include <string>
using namespace std;

// class definiton of TeamPerson
class TeamPerson {
    public:
        void setFullName(string firstAndLastName);
        void setAgeYears(int ageInYears);
        string getFullName() const;
        int getAgeYears() const;
        void print() const;
    private:
        string fullName;
        int ageYears;
};

#endif