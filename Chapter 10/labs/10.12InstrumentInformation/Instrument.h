#ifndef INSTRUMENT_H
#define INSTRUMENT_H

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class Instrument {
    protected:
        string instrumentName;
        string instrumentManufacturer;
        int yearBuilt;
        int cost;
    public:
        void setName(string userName);
        string getName();
        void setManufacturer(string userManufacturer);
        string getManufacturer();
        void setYearBuilt(int userYearBuilt);
        int getYearBuilt();
        void setCost(int userCost);
        int getCost();
        void printInfo();
};

#endif