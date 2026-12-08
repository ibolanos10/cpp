#include <iostream>
using namespace std;

class ContactNode {
    public:
        ContactNode();
        ContactNode(string name, string phone);
        string getName();
        string getPhoneNumber();
        void insertAfter(ContactNode* newNode);
        ContactNode* getNext();
        void printContactNode();
    private:
        string contactName;
        string contactPhoneNumber;
        ContactNode* nextNodePtr;
};

ContactNode::ContactNode() {
    contactName = "NoName";
    contactPhoneNumber = "NoPhoneNumber";
    nextNodePtr = nullptr;
}

ContactNode::ContactNode(string name, string phone) {
    this->contactName = name;
    this->contactPhoneNumber = phone;
    nextNodePtr = nullptr;
}

string ContactNode::getName() {
    return this->contactName;
}

string ContactNode::getPhoneNumber() {
    return this->contactPhoneNumber;
}

void ContactNode::insertAfter(ContactNode* newNode) {
    ContactNode* tempNext = this->nextNodePtr;
    this->nextNodePtr = newNode;
    newNode->nextNodePtr = tempNext;
}

ContactNode* ContactNode::getNext() {
    return this->nextNodePtr;
}

void ContactNode::printContactNode() {
    cout << "Name: " << this->contactName << endl;
    cout << "Phone number: " << this->contactPhoneNumber << endl;
}

int main() {
    ContactNode* headNode = new ContactNode();
    ContactNode* currNode;
    ContactNode* lastNode;
    string name;
    string phoneNumber;
    int i = 1;

    lastNode = headNode;

    for (int i = 0; i < 3; i++) {
        getline(cin, name);
        getline(cin, phoneNumber);
        currNode = new ContactNode(name, phoneNumber);
        lastNode->insertAfter(currNode);
        lastNode = currNode;
    }

    currNode = headNode->getNext();
    
    while (currNode != nullptr) {
        cout << "Person " << i << ": ";
        cout << currNode->getName() << ", ";
        cout << currNode->getPhoneNumber() << endl;

        currNode = currNode->getNext();
        i++;
    }

    currNode = headNode->getNext();

    cout << endl << "CONTACT LIST" << endl;
    while (currNode != nullptr) {
        currNode->printContactNode();
        currNode = currNode->getNext();
    }



    currNode = headNode;
    while (currNode != nullptr) {
        ContactNode* temp = currNode->getNext();
        delete currNode;
        currNode = temp;
    }


    return 0;
}