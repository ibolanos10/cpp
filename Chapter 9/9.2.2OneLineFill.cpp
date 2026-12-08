#include <iostream>
#include <iomanip>
using namespace std;

int main() {   
   string foodName;
   int foodCount;
  
   cin >> foodName;
   cin >> foodCount;
   
   cout << setfill('{');
   cout << setw(10) << foodName;
   cout << setfill('}');
   cout << setw(10) << left << foodCount << endl;

   // Example data: cilantro and 640, duck and 446, citron and 2138, avocado and 3444

   return 0;
}