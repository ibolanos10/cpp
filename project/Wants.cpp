#include "Wants.h"

// cpp file to house user Want's expenses
Wants::Wants() {
    amusement = 0;
    shopping = 0;
    diningOut = 0;
}

/*
 * Getters and Setters
*/

int Wants::getAmusement() const {
    return this->amusement;
}

void Wants::setAmusement(int amusementReceipt) {
    this->amusement = amusementReceipt;
}

int Wants::getShopping() const {
    return this->shopping;
}

void Wants::setShopping(int shoppingReceipt) {
    this->shopping = shoppingReceipt;
}

int Wants::getDiningOut() const {
    return this->diningOut;
}

void Wants::setDiningOut(int diningOutReceipt) {
    this->diningOut = diningOutReceipt;
}

vector<int> Wants::getSubscriptions() const {
    return this->subscriptions;
}

void Wants::setSubscriptions(int subscription) {
    this->subscriptions.push_back(subscription);
}

// subscriptionsName will be inserted at same index as subscriptions vector

vector<string> Wants::getSubscriptionsName() const {
    return this->subscriptionsName;
}

void Wants::setSubscriptionsName(string subscriptionName) {
    this->subscriptionsName.push_back(subscriptionName);
}