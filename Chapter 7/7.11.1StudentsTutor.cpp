#include <iostream>
#include <string>
using namespace std;

class Students {
    public:
        Students(int);
        int getTotal() const { return numStudents; }
    private:
        int numStudents;
};

Students::Students(int num) : numStudents(num) { }

class Tutor {
    public:
        Tutor(string);
        Tutor(string, int);
        void print() const;
    private:
        string name;
        Students students;
};

Tutor::Tutor(string tutorName) : name(tutorName), students(0) { }
Tutor::Tutor(string tutorName, int numStudents) : name(tutorName), students(numStudents) { }

void Tutor::print() const {
    if (students.getTotal() == 0) {
        cout << name << " is solo " << endl;
    } else {
        cout << name << " tutors " << students.getTotal() << " students " << endl;
    }
}

int main() {
    Tutor myTutor("Gil");
    Tutor yourTutor("Jan", 3);

    myTutor.print();
    yourTutor.print();

    return 0;
}