#include <iostream>
#include <deque>
#include <string>
using namespace std;

int main() {
    deque<string> tripRoute;

    /*
        push_front() adds an element at the head
        front() retrieves the head
        pop_front() removes the element at the head
    */

    /*
        Depart Tokyo
        Transfer at Osaka
        Arrive in Nara
        
        Return trip:
        Depart Nara
        Transfer at Osaka
        Arrive in Tokyo
    */

    cout << "Depart Tokyo" << endl;
    tripRoute.push_front("Tokyo");

    cout << "Transfer at Osaka" << endl;
    tripRoute.push_front("Osaka");

    cout << "Arrive in Nara" << endl;
    tripRoute.push_front("Nara");

    cout << "\nReturn trip:" << endl;
    cout << "Depart " << tripRoute.front() << endl;
    tripRoute.pop_front();

    cout << "Transfer at " << tripRoute.front() << endl;
    tripRoute.pop_front();

    cout << "Arrive in " << tripRoute.front() << endl;
    tripRoute.pop_front();

    return 0;
}