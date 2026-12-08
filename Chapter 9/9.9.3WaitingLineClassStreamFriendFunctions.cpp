#include <iostream>
#include <string>
#include <queue>
#include <fstream>
using namespace std;

class WaitingLine {
    public:
    // insertion operator >>
    WaitingLine& operator<<(const string& name) {
        // Add the name to the end of the line
        line.push(name);

        cout << name << " enters the back of the line" << endl;

        return *this;
    }
    // extraction operator >>
    // No check for an empty list exits. The extraction operator
    // should not be used if the line is empty
    WaitingLine& operator>>(string& frontName) {
        // Copy the name at the front of the line to frontName, then remove
        frontName = line.front();
        line.pop();

        return *this;
    }

    friend ostream& operator<<(ostream& out, const WaitingLine& line) {
        out << "(front)";
        queue<string> lineCopy = line.line;
        while (!lineCopy.empty()) {
            string lineItem = lineCopy.front();
            lineCopy.pop();
            out << " " << lineItem;
        }
        out << " (back)";
        return out;
    }
    // gets called with cin >> line1
    // with cin as the first argument and line1 as the second argument
    friend istream& operator>>(istream& in, WaitingLine& line) {
        string inString;
        in >> inString;
        line << inString;
        return in;
    }

    queue<string> line;
};

int main() {
    WaitingLine line1;

    // Get user input to add an item to the line
    cin >> line1;

    // Add a 2nd item to the line
    line1 << "Item_2";

    cout << "Line: " << line1 << endl;
    return 0;

    /*
        Objects other than cout can be used to write WaitingLine contents.
        The statement file1 << line1 would work provided file1 is an
        instance of ostream.
        Any object of type ostream, or inheriting from ostream, can be
        used as the left-hand operator
    */
}