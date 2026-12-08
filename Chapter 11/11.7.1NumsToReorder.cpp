#include <iostream>
#include <vector>
using namespace std;

void ReorderNums(vector<int> remainNums, vector<int> reorderNums) {
   vector<int> tmpRemainNums;
   int tmpRemovedNum;
   int i;

   if (remainNums.size() == 0) {
      cout << reorderNums.at(0);
      cout << reorderNums.at(1);
      cout << reorderNums.at(2) << endl;
   }
   else {
      for (i = 0; i < remainNums.size(); ++i) {
         tmpRemainNums = remainNums; // Make a copy.
         tmpRemovedNum = tmpRemainNums.at(i); 
         tmpRemainNums.erase(tmpRemainNums.begin() + i); // Remove element at i
         reorderNums.push_back(tmpRemovedNum);
         ReorderNums(tmpRemainNums, reorderNums);
         reorderNums.erase(reorderNums.end() - 1); // Remove last element
      }
   }
}

int main() {
   vector<int> numsToReorder;
   vector<int> resultNums;

   numsToReorder.push_back(0);
   numsToReorder.push_back(6);
   numsToReorder.push_back(9);
   
   ReorderNums(numsToReorder, resultNums);
   
   return 0;
}