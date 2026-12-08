#ifndef FLOWERH
#define FLOWERH

#include "Plant.h"
#include <string>
using namespace std;

class Flower : public Plant {
    public:
        void setPlantType(string userIsAnnual);
        string getPlantType() const;
        void setColorOfFlowers(string userColorOfFlowers);
        string getColorOfFlowers() const;
        void printInfo() const;
    private:
        string isAnnual;
        string colorOfFlowers;
};

#endif