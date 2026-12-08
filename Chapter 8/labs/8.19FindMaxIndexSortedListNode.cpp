#include <iostream>
using namespace std;

class IntNode {
    public:
        // Constructor
        IntNode(int dataInit);
        // Get node value
        int getNodeData();
        // Get pointer to next node
        IntNode* getNext();
        /* Insert node after this node
           Before: this -- next
           After:  this -- node -- next
        */
       void insertAfter(IntNode* newNode);
    private:
        int dataVal;
        IntNode* nextNodePtr;
};

IntNode::IntNode(int dataInit) {
    this->dataVal = dataInit;
    nextNodePtr = nullptr;
}

int IntNode::getNodeData() {
    return this->dataVal;
}

IntNode* IntNode::getNext() {
    return this->nextNodePtr;
}

void IntNode::insertAfter(IntNode* newNode) {
    IntNode* tempNext = this->nextNodePtr;
    this->nextNodePtr = newNode;
    newNode->nextNodePtr = tempNext;
}

int findMax(IntNode* headNode) {
    IntNode* currNode = headNode->getNext();

    if (currNode == nullptr) {
        return -99;
    }

    int max = currNode->getNodeData();

    while (currNode != nullptr) {
        if (currNode->getNodeData() > max) {
            max = currNode->getNodeData();
        }
        currNode = currNode->getNext();
    }
    return max;
}

int indexOf(IntNode* headNode, int target) {
    int index = 0;
    IntNode* currNode = headNode->getNext();

    while (currNode != nullptr) {
        if (currNode->getNodeData() == target) {
            return index;
        }

        index++;
        currNode = currNode->getNext();
    }

    return -1;
}

bool isSorted(IntNode* headNode) {
    if (headNode == nullptr) {
        return true;
    }

    IntNode* currNode = headNode->getNext();

    if (currNode == nullptr) {
        return true;
    }

    while (currNode->getNext() != nullptr) {
        if (currNode->getNodeData() > currNode->getNext()->getNodeData()) {
            return false;
        }
        currNode = currNode->getNext();
    }

    return true;
}

int main() {
    IntNode* headNode = new IntNode(-1);
    IntNode* currNode;
    IntNode* lastNode;
    int max;

    lastNode = headNode;

    for (int i = 0; i < 20; i++) {
        currNode = new IntNode(i * 2);
        lastNode->insertAfter(currNode);
        lastNode = currNode;
    }

    max = findMax(headNode);
    cout << "Max is " << max << endl;

    cout << "Index for value 22 is: " << indexOf(headNode, 22) << endl;

    cout << "Is list sorted: ";
    if (isSorted(headNode)) {
        cout << "true";
    } else {
        cout << "false";
    }

    return 0;
}