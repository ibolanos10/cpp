#ifndef STR_INSTRUMENTH
#define STR_INSTRUMENTH

#include "Instrument.h"

class StringInstrument : public Instrument {
    private:
        int numStrings;
        int numFrets;
        bool isBowed;
    public:
        void setNumOfStrings(int userStrings);
        int getNumOfStrings();
        void setNumOfFrets(int userFrets);
        int getNumOfFrets();
        void setIsBowed(bool userBowed);
        bool getIsBowed();
};

#endif