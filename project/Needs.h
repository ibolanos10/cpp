#ifndef NEEDS_H
#define NEEDS_H

#include <vector>
#include <string>
using namespace std;

// h file to house user Needs Expenses
class Needs {
    public:
        Needs();
        int getHousing() const;
        int getGroceries() const;
        int getHealthcare() const;
        int getTransportation() const;
        int getPersonalCare() const;
        int getCreditCards() const;
        
        void setHousing(int housingReceipt);
        void setGroceries(int groceriesReceipt);
        void setHealthcare(int healthcareReceipt);
        void setTransportation(int transportationReceipt);
        void setPersonalCare(int personalCareReceipt);
        void setCreditCards(int creditCardReceipt);
        void setUtilities(int utility);
        void setUtilitiesName(string utilityName);
        void setInsurances(int insurance);
        void setInsurancesName(string insuranceName);

        vector<int> getUtilities() const;
        vector<int> getInsurances() const;
        vector<string> getUtilitiesName() const;
        vector<string> getInsurancesName() const;
    private: 
        int housing;
        int groceries;
        int healthcare;
        int transportation;
        int personalCare;
        int creditCards;
        vector<int> utilities;
        vector<int> insurances;
        vector<string> utilitiesName;
        vector<string> insurancesName;
};

#endif