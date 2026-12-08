#include <iostream>
#include <string>
#include "Cat.h"
using namespace std;

int main() {
    string petName, catName, catBreed;
    int petAge, catAge;

    Pet myPet;
    Cat myCat;

    getline(cin, petName);
    cin >> petAge;
    getline(cin, catName);
    cin >> catAge;
    cin.ignore();
    getline(cin, catBreed);

    myPet.setName(petName);
    myPet.setAge(petAge);
    myPet.printInfo();

    myCat.setName(catName);
    myCat.setAge(catAge);
    myCat.setBreed(catBreed);
    myCat.printInfo();
    cout << "   Breed: " << myCat.getBreed() << endl;

    return 0;
}