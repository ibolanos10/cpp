#include <iostream>
using namespace std;

class Room {
    public:
        Room();
        ~Room();
        void set(int roomNumber, int daysReserved);
        void print();
    private:
        int number;
        int days;
};

Room::Room() {
    number = 0;
    days = 0;
}

Room::~Room() {
    cout << "Destructor called on Room(" << number << ", " << days << ")" << endl;
}

void Room::set(int roomNumber, int daysReserved) {
    number = roomNumber;
    days = daysReserved;
}

void Room::print() {
    cout << "Reserved room #" << number << " for " << days << " days" << endl;
}

class Motel {
    public:
        Motel();
        ~Motel();
        void setSize(int numRoomsValue);
        void book(int index, int roomNumber, int daysReserved);
        void print();
    private:
        int numRooms;
        Room* rooms;
};

Motel::Motel() {
    numRooms = 0;
    rooms = nullptr;
}

Motel::~Motel() {
    delete[] rooms;
}

void Motel::setSize(int numRoomsValue) {
    numRooms = numRoomsValue;
    if (numRoomsValue > 0) {
        rooms = new Room[numRoomsValue];
    }
}

void Motel::book(int index, int roomNumber, int daysReserved) {
    rooms[index].set(roomNumber, daysReserved);
}

void Motel::print() {
    int i;

    for (i = 0; i < numRooms; i++) {
        rooms[i].print();
    }
}

void runMotel(int numRoomsValue) {
    Motel motel;
    int roomNumber;
    int daysReserved;
    int i;

    motel.setSize(numRoomsValue);
    for (i = 0; i < numRoomsValue; i++) {
        cin >> roomNumber;
        cin >> daysReserved;
        motel.book(i, roomNumber, daysReserved);
    }
    motel.print();
}

int main() {
    int numRoomsValue;
    cin >> numRoomsValue;

    runMotel(numRoomsValue);

    return 0;
}