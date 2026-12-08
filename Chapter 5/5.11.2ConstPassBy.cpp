#include <iostream>
#include <vector>
using namespace std;

/*
    Summary:
    - Define a function's output or input/output parameters as pass by reference.
        But create output parameters sparingly, striving to use return values instead.
    - Define input parameters as pass by value.
        Except for large items (perhaps 10 or more elements); use constant pass by reference for those.
*/

void ReverseVals(vector<int>& vctrVals) {
    unsigned int i;
    int tmpVal;                         // Temp variable for swapping

    for (i = 0; i < (vctrVals.size() / 2); ++i) {
        tmpVal = vctrVals.at(i);        // These statements swap
        vctrVals.at(i) = vctrVals.at(vctrVals.size() - 1 - i);
        vctrVals.at(vctrVals.size() - 1 - i) = tmpVal;
    }
}

void PrintVals(const vector<int> vctrVals) {
    unsigned int i;

    cout << endl << "New Values: ";
    for (i = 0; i < vctrVals.size(); ++i) {
        cout << " " << vctrVals.at(i);
    }
    cout << endl;
}

int main() {
    const int NUM_VALUES = 8;               // Vector size
    vector<int> userValues(NUM_VALUES);     // User values
    int i;

    cout << "Enter " << NUM_VALUES << " values..." << endl;
    for (i = 0; i < NUM_VALUES; ++i) {
        cout << "Value: ";
        cin >> userValues.at(i);
    }

    // Call function to reverse vector values
    ReverseVals(userValues);

    // Print reversed values
    PrintVals(userValues);

    // Examples data: 10, 20, 30, 40, 50, 60, 70, 80

    return 0;

    /*
    Examples:

    How should a function's vector parameter ages be defined for the following situations?

    ----------------------------------------------------------------------------------------------
    ages will always be small (fewer than 10 elements) and the function will not modify the vector
    - Constant but not pass by reference

    Since ages is small, making a local copy is more efficient than passing by reference. 
    Constant would prevent the function from modifying the local copy of ages.
    ----------------------------------------------------------------------------------------------

    ----------------------------------------------------------------------------------------------
    ages will always be small, and the function will modify the vector
    - Pass by reference but not constant

    Pass by reference makes ages modifiable, but constant prevents ages from being modified.
    void MyFct(vector<int>& ages)
    ----------------------------------------------------------------------------------------------
    

    ----------------------------------------------------------------------------------------------
    ages may be very large, and the function will modify the vector
    - Pass by reference but not constant

    Pass by reference makes ages modifiable, but constant prevents ages from being modified.
    void MyFct(vector<int>& ages)
    ----------------------------------------------------------------------------------------------

    ----------------------------------------------------------------------------------------------
    ages may be very large, and the function will not modify the vector
    - Constant and pass by reference

    Constant prevents the function from modifying ages. 
    Since ages is large, pass by reference is used to pass the original vector, instead of creating a copy.
    void MyFct(const vector<int>& ages)
    ----------------------------------------------------------------------------------------------
    */
}