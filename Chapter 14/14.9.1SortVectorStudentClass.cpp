#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

class Student {
    public:
        Student(string name1, string name2, int num);
        void setStudent(string name1, string name2, int num);
        string getFirstName();
        string getLastName();
        int getIdNum();
        void print();
    private:
        string firstName;
        string lastName;
        int idNum;
};

Student::Student(string name1, string name2, int num) {
    firstName = name1;
    lastName = name2;
    idNum = num;
}

void Student::setStudent(string name1, string name2, int num) {
    firstName = name1;
    lastName = name2;
    idNum = num;
}

string Student::getFirstName() {
    return firstName;
}

string Student::getLastName() {
    return lastName;
}

int Student::getIdNum() {
    return idNum;
}

void Student::print() {
    cout << firstName << " " << lastName << " (" << idNum << ")" << endl; 
}

bool compareByFirstName(Student student1, Student student2) {
    return student1.getFirstName() < student2.getFirstName();
}

bool compareByLastName(Student student1, Student student2) {
    return student1.getLastName() < student2.getLastName();
}

bool compareByIdNum(Student student1, Student student2) {
    return student1.getIdNum() < student2.getIdNum();
}

int main() {
    unsigned int i;
    vector<Student> studentsVector;

    Student newStudent("Sammy", "Hill", 1357);
    studentsVector.push_back(newStudent);

    newStudent.setStudent("Jack", "Casella", 2468);
    studentsVector.push_back(newStudent);

    newStudent.setStudent("Greta", "Phillips", 1928);
    studentsVector.push_back(newStudent);

    // studentsVector: Sammy Hill (id: 1357), Jack Casella (id: 2468), Greta Phillips (id: 1928)

    cout << "Sorted by first name:" << endl;
    sort(studentsVector.begin(), studentsVector.end(), compareByFirstName);

    for (i = 0; i < studentsVector.size(); i++) {
        studentsVector.at(i).print();
    }
    cout << endl;

    cout << "Sorted by last name:" << endl;
    sort(studentsVector.begin(), studentsVector.end(), compareByLastName);

    for (i = 0; i < studentsVector.size(); i++) {
        studentsVector.at(i).print();
    }
    cout << endl;

    cout << "Sorted by id number:" << endl;
    sort(studentsVector.begin(), studentsVector.end(), compareByIdNum);

    for (i = 0; i < studentsVector.size(); i++) {
        studentsVector.at(i).print();
    }
    cout << endl;

    return 0;
}


