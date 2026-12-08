#include <iostream>
#include <fstream>
#include <ios>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    string inputFileName;
    string outputFileName;
    ifstream inputFile;
    ofstream outputFile;
    int totalReviews;
    int reviewCount = 0;
    double inputReview;
    double sumReviews = 0.0;

    cin >> inputFileName >> outputFileName;
    inputFile.exceptions(ifstream::failbit);
    outputFile.exceptions(ofstream::failbit);

    try {
        inputFile.open(inputFileName);
        // app -> append
        outputFile.open(outputFileName, ios::app);
        inputFile >> totalReviews;
        for (int i = 0; i < totalReviews; i++) {
            inputFile >> inputReview;
            sumReviews += inputReview;
            reviewCount++;
        }

        outputFile << fixed << setprecision(1);
        outputFile << (sumReviews / reviewCount) << endl;

    } catch (ios_base::failure& excpt) {
        if (inputFile.fail()) {
            cout << "Error reading input file: " << excpt.what() << endl;
            // output file will fail if results.txt is read only
        } else if (outputFile.fail()) {
            cout << "Error accessing output file: " << excpt.what() << endl;
        }
    }

    if (inputFile.is_open()) {
        inputFile.close();
    }

    if (outputFile.is_open()) {
        outputFile.close();
    }

    return 0;
}