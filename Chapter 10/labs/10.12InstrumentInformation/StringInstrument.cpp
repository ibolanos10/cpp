#include "StringInstrument.h"

void StringInstrument::setNumOfStrings(int userStrings) {
    numStrings = userStrings;
}

int StringInstrument::getNumOfStrings() {
    return numStrings;
}

void StringInstrument::setNumOfFrets(int userFrets) {
    numFrets = userFrets;
}

int StringInstrument::getNumOfFrets() {
    return numFrets;
}

void StringInstrument::setIsBowed(bool userBowed) {
    isBowed = userBowed;
}

bool StringInstrument::getIsBowed() {
    return isBowed;
}