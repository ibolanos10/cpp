#include <iostream>
using namespace std;

class LinkedListNode {

    public:
        LinkedListNode(int dataValue) {
            cout << "In LinkedListNode constructor (" << dataValue << ")" << endl;
            data = dataValue;
        }
        ~LinkedListNode() {
            cout << "In LinkedListNode destructor (";
            cout << data << ")" << endl;
        }
        int data;
        LinkedListNode* next;
};


// Destructor requirements
// 1. no return type 
// 2. no parameters 
// 3. a tilde before the class name
class LinkedList {
    public:
        LinkedList();
        ~LinkedList();
        void prepend(int dataValue);

        LinkedListNode* head;
};

LinkedList::LinkedList() {
    cout << "In LinkedList constructor" << endl;
    head = nullptr;
}

LinkedList::~LinkedList() {
    cout << "In LinkedList destructor" << endl;

    // The destructor deletes each node in the linked list
    // equivalent to -> head != nullptr
    while (head) {
        LinkedListNode* next = head->next;
        delete head;
        head = next;
    }
}

void LinkedList::prepend(int dataValue) {
    LinkedListNode* newNode = new LinkedListNode(dataValue);
    newNode->next = head;
    head = newNode;
}

int main() {
    // Create a linked list
    LinkedList* list = new LinkedList;
    for (int i = 1; i <= 5; i++) {
        list->prepend(i * 10);
    }

    // Free the linked list.
    // The LinkedList class destructor frees each node.
    delete list;

    return 0;
}