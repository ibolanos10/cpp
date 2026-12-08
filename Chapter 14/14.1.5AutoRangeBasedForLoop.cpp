#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<double> examGrades = { 45.7, 72.3, 53.6 };
    double averageGrade;

    // Find the average of three values
    averageGrade = 0.0;
    // Compiler determines gradeVal will be type double
    for (auto gradeVal : examGrades) {
        averageGrade += gradeVal;
    }

    averageGrade = averageGrade / examGrades.size();
    cout << "Average grade: " << averageGrade << endl;

    // Increase each value by 0.5
    for (auto& gradeVal : examGrades) {
        gradeVal += 0.5;
    }

    cout << "Adjusted grades: " << endl;
    // Output adjusted grades
    for (auto gradeVal : examGrades) {
        cout << gradeVal << endl;
    }

    return 0;
}