#include <iostream>
using namespace std;

#include "SoccerTeam.h"

void SoccerTeam::setHeadCoach(TeamPerson teamPerson) {
    headCoach = teamPerson;
}

void SoccerTeam::setAssistantCoach(TeamPerson teamPerson) {
    assistantCoach = teamPerson;
}

TeamPerson SoccerTeam::getHeadCoach() const {
    return headCoach;
}

TeamPerson SoccerTeam::getAssistantCoach() const {
    return assistantCoach;
}

void SoccerTeam::print() const {
    cout << "HEAD COACH: " << endl;
    headCoach.print();
    cout << endl;

    cout << "ASSISTANT COACH: " << endl;
    assistantCoach.print();
    cout << endl;
}