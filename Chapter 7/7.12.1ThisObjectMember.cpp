#include <iostream>
using namespace std;

class ShapeSquare {
    public:
        void setSideLength(double sideLength);
        double getArea() const;
    private:
        double sideLength;
};

/*
    Using this-> can make clear when data members are being accessed versus
    funciton parameters or local variables
*/
void ShapeSquare::setSideLength(double sideLength) {
    this->sideLength = sideLength;
    // Data member     Parameter
}

double ShapeSquare::getArea() const {
    // Both refer to data member
    return sideLength * sideLength;
}

int main() {
    ShapeSquare square1;

    square1.setSideLength(1.2);
    cout << "Square's area: " << square1.getArea() << endl;

    return 0;
}
    
