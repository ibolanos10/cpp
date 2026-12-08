#ifndef WANTS_H
#define WANTS_H

#include <vector>
#include <string>
using namespace std;

// h file to house user Budget Expenses
class Wants {
    public:
        Wants();
        int getAmusement() const;
        int getShopping() const;
        int getDiningOut() const;
        
        void setAmusement(int amusementReceipt);
        void setShopping(int shoppingReceipt);
        void setDiningOut(int diningOutReceipt);
        void setSubscriptions(int subscription);
        void setSubscriptionsName(string subscriptionName);
        
        vector<int> getSubscriptions() const;
        vector<string> getSubscriptionsName() const;
    private:
        int amusement;
        int shopping;
        int diningOut;
        vector<int> subscriptions;
        vector<string> subscriptionsName;
};

#endif