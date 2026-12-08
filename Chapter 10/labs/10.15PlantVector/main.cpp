#include "Plant.h"
#include "Flower.h"
#include <vector>
#include <string>
#include <iostream>
using namespace std;

void printVector(vector<Plant*>& myGarden) {
    int count = 1;
    for (size_t i = 0; i < myGarden.size(); i++) {
        cout << "Plant " << count++ << " Information:" << endl;
        myGarden.at(i)->printInfo();
        cout << endl;
    }
}

int main() {
    Plant* myPlant;
    Flower* myFlower;
    vector<Plant*> myGarden;
    string plantName, flowerName, colorOfFlowers, isAnnual;
    int plantCost, flowerCost;

    string input;
    cin >> input;

    while (input != "-1") {

        if (input == "plant") {
            myPlant = new Plant;

            cin >> plantName;
            cin >> plantCost;

            myPlant->setPlantName(plantName);
            myPlant->setPlantCost(plantCost);

            myGarden.push_back(myPlant);
        } else if (input == "flower") {
            myFlower = new Flower;

            cin >> flowerName;
            cin >> flowerCost;
            cin >> isAnnual;
            cin >> colorOfFlowers;

            myFlower->setPlantName(flowerName);
            myFlower->setPlantCost(flowerCost);
            myFlower->setPlantType(isAnnual);
            myFlower->setColorOfFlowers(colorOfFlowers);

            myGarden.push_back(myFlower);
        }

        cin >> input;
    }

    printVector(myGarden);

    for (size_t i = 0; i < myGarden.size(); i++) {
        delete myGarden.at(i);
    }

    return 0;
}