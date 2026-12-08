#include <iostream>
#include <fstream>
#include <ios>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    string inputFileName;
    ifstream inputFile;
    int totalReviews;
    int reviewCount = 0;
    double inputReview;
    double sumReviews = 0.0;
    double avgReview;

    cin >> inputFileName;
    inputFile.exceptions(ifstream::failbit);

    try {
        inputFile.open(inputFileName);
        
        inputFile >> totalReviews;
        for (int i = 0; i < totalReviews; i++) {
            inputFile >> inputReview;
            sumReviews += inputReview;
            reviewCount++;
        }
        avgReview = sumReviews / reviewCount;
        cout << fixed << setprecision(1);
        cout << "Average of reviews: " << avgReview << endl;


    } catch (ios_base::failure& excpt) {
        cout << "Error reading file input: " << excpt.what() << endl;

    }

    // A good practice is to close all files to allow the operating system to cleanup any resources
    // used while reading from or writing to a file.

    // Closes the opened file
    if (inputFile.is_open()) {
        inputFile.close();
    }

    return 0;
}