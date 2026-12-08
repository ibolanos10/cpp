#include <iostream>
using namespace std;

class PatridgeNode {
    public:
        PatridgeNode(int cheepersValue);
        ~PatridgeNode();

        int cheepers;
        PatridgeNode* next;
};

PatridgeNode::PatridgeNode(int cheepersValue) {
    cheepers = cheepersValue;
}

PatridgeNode::~PatridgeNode() {
    cout << "Deallocating PatridgeNode with " << cheepers << " cheepers." << endl;
}

class PatridgesList {
    public:
        PatridgesList();
        ~PatridgesList();
        void prepend(int cheepersValue);
    private:
        PatridgeNode* head;
};

PatridgesList::PatridgesList() {
    head = nullptr;
}

PatridgesList::~PatridgesList() {
    cout << "In PatridgesList destructor" << endl;

    while (head) {
        PatridgeNode* next = head->next;
        delete head;
        head = next;
    }
}

void PatridgesList::prepend(int cheepersValue) {
    PatridgeNode* newNode = new PatridgeNode(cheepersValue);
    newNode->next = head;
    head = newNode;
}

int main() {
    PatridgesList* myPatridges = new PatridgesList();
    int inputValue;
    int patridgeCount;
    int i;

    cin >> patridgeCount;

    for (i = 0; i < patridgeCount; i++) {
        cin >> inputValue;
        myPatridges->prepend(inputValue);
    }

    delete myPatridges;

    return 0;
}