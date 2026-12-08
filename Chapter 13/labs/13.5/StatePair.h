#ifndef STATEPAIRH
#define STATEPAIRH

#include <iostream>
using namespace std;

template<typename T1, typename T2>
class StatePair {
    public:
        // TODO: Define constructors
        StatePair();
        StatePair(T1 userKey, T2 userValue);
    
        void SetKey(T1 userKey);
        void SetValue(T2 userValue);

        T1 GetKey() const;
        T2 GetValue() const;

        void PrintInfo() const;

    private:
        T1 key;
        T2 value;
};

template<typename T1, typename T2>
StatePair<T1, T2>::StatePair() {
    key = T1{};
    value = T2{};
}

template<typename T1, typename T2>
StatePair<T1, T2>::StatePair(T1 userKey, T2 userValue) {
    key = userKey;
    value = userValue;
}

template<typename T1, typename T2>
void StatePair<T1, T2>::SetKey(T1 userKey) {
    key = userKey;
}

template<typename T1, typename T2>
void StatePair<T1, T2>::SetValue(T2 userValue) {
    value = userValue;
}

template<typename T1, typename T2>
T1 StatePair<T1, T2>::GetKey() const {
    return this->key;
}

template<typename T1, typename T2>
T2 StatePair<T1, T2>::GetValue() const {
    return this->value;
}

template<typename T1, typename T2>
void StatePair<T1, T2>::PrintInfo() const {
    cout << this->key << ": " << this->value << endl;
}
 
#endif