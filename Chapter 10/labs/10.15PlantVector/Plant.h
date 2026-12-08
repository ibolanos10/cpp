#ifndef PLANTH
#define PLANTH

#include <string>
using namespace std;

class Plant {
    public:
        virtual ~Plant();
        void setPlantName(string userPlantName);
        string getPlantName() const;
        void setPlantCost(int userPlantCost);
        int getPlantCost() const;
        virtual void printInfo() const;
    protected:
        string plantName;
        int plantCost;
};
 
#endif