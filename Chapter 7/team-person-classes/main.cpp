#include <iostream>
using namespace std;

#include "SoccerTeam.h"
#include "TeamPerson.h"

int main() {
    SoccerTeam teamCalifornia;
    TeamPerson headCoach;
    TeamPerson asstCoach;

    headCoach.setFullName("Mark Miwerds");
    headCoach.setAgeYears(42);
    teamCalifornia.setHeadCoach(headCoach);

    asstCoach.setFullName("Stanley Lee");
    asstCoach.setAgeYears(30);
    teamCalifornia.setAssistantCoach(asstCoach);

    teamCalifornia.print();

    return 0;
}

/*
    Above, note that each file only includes needed header files.  SoccerTeam.h has a TeamPerson member so includes
    TeamPerson.h.  SoccerTeam.cpp includes SoccerTeam.h. main.cpp declares objects of both types so also includes
    both .h files.  A common error is to include unnecessary .h files, which misleads the reader.
    
    Note that only .h files are included, never .cpp files
*/