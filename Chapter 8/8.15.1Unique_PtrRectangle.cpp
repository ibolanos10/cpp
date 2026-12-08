#include <iostream>
#include <memory>
using namespace std;

class Rectangle {
    public:
        Rectangle(int widthInput, int heightInput);
        ~Rectangle();
        void print();
    private:
        int width;
        int height;
};

Rectangle::Rectangle(int widthInput, int heightInput) {
    width = widthInput;
    height = heightInput;
}

Rectangle::~Rectangle() {
    cout << "Destructor called on Rectangle (" << width << ", " << height << ")" << endl;
}

void Rectangle::print() {
    cout << "Restangle's width: " << width << endl;
    cout << "Restangle's height: " << height << endl;
}

void runRectangle(int widthInput, int heightInput) {
    unique_ptr<Rectangle> rectangleWrapper(new Rectangle(widthInput, heightInput));

    rectangleWrapper->print();
}

int main() {
    int widthIn;
    int heightIn;

    cin >> widthIn;
    cin >> heightIn;

    runRectangle(widthIn, heightIn);

    return 0;
}