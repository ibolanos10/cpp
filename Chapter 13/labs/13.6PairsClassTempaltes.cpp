#include <iostream>
#include <string>
using namespace std;

/*** Template class Pari ***/
template<typename TheType> class Pair {
    public:
        void input();
        void output();
        char compareWith(Pair<TheType>* otherPair);
        void showComparison(Pair<TheType>* otherPair);
    private:
        TheType firstVal;
        TheType secondVal;
};

/*  Return '<', '=', or '>' according to whether the Pair is less than,
    equal to, or greater than the argument Pair
*/
template<typename TheType>
char Pair<TheType>::compareWith(Pair<TheType>* otherPair) {
    if (firstVal > otherPair->firstVal) {
        return '>';
    } else if (firstVal < otherPair->firstVal) {
        return '<';
    } else {
        if (secondVal < otherPair->secondVal) {
            return '<';
        } else if (secondVal > otherPair->secondVal) {
            return '>';
        } else {
            return '=';
        }
    }
}

// Input valus into a pair
template<typename TheType>
void Pair<TheType>::input() {
    cin >> firstVal;
    cin >> secondVal;
}

// Output a pair
template<typename TheType>
void Pair<TheType>::output() {
    cout << "[" << firstVal << ", " << secondVal << "]";
}

// Output both pairs with a comparison symbol in between
template<typename TheType>
void Pair<TheType>::showComparison(Pair<TheType>* otherPair) {
    output();
    cout << " " << compareWith(otherPair) << " ";
    otherPair->output();
    cout << endl;
}
/*** End template class Pair ***/


int main() {
    Pair<int> intPair;
    Pair<int> intOtherPair;
    intPair.input();
    intOtherPair.input();
    intPair.showComparison(&intOtherPair);

    Pair<double> doublePair;
    Pair<double> doubleOtherPair;
    doublePair.input();
    doubleOtherPair.input();
    doublePair.showComparison(&doubleOtherPair);

    Pair<string> wordPair;
    Pair<string> wordOtherPair;
    wordPair.input();
    wordOtherPair.input();
    wordPair.showComparison(&wordOtherPair);

    return 0;

    /*
        data: 4 6 3 5
              4.3 2.1 4.3 2.1
              one two three four
    */
}