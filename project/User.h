#ifndef USER_H
#define USER_H

#include "Budget.h"

#include <string>
using namespace std;

class User {
    public:
        User();
        User(string userName, string userProfession);

        Budget getBudget() const;
        Budget& getBudget();

        string getName() const;
        string getProfession() const;
        string getFileName() const;
        string userDetails();

        void setName(string name);
        void setOccupation(string occupation);
        void setFileName(string fileName);
        void setBudget(Budget userBudget);
        void setNameAndOccupation(string name, string occupation);
        
    private:
        Budget budget;
        string name;
        string occupation;
        string fileName;
};

#endif