#ifndef SOCCERTEAM_H
#define SOCCERTEAM_H

#include "TeamPerson.h"

// class definition of SoccerTeam
class SoccerTeam {
    public:
        void setHeadCoach(TeamPerson teamPerson);
        void setAssistantCoach(TeamPerson teamPerson);
        TeamPerson getHeadCoach() const;
        TeamPerson getAssistantCoach() const;
        void print() const;
    private:
        TeamPerson headCoach;
        TeamPerson assistantCoach;
        // Players omitted for brevity
};

#endif