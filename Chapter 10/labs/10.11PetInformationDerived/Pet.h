#ifndef PETH
#define PETH

#include <string>
using namespace std;

class Pet {
    protected:
        string petName;
        int petAge;
    public:
        void setName(string userName);
        string getName();
        void setAge(int userAge);
        int getAge();
        void printInfo();
};

#endif