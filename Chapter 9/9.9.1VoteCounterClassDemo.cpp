#include <iostream>
#include <queue>
using namespace std;

class VoteCounter {
private:
   int ACount, BCount, CCount;
public:
   VoteCounter() {
     ACount = BCount = CCount = 0;
    }
   VoteCounter& operator<<(const string& candidateName);
   string GetResults();
};

VoteCounter& VoteCounter::operator<<(const string& candidateName) {
   if ("Candidate A" == candidateName)
      ACount++;
   else if ("Candidate B" == candidateName)
      BCount++;
   else if ("Candidate C" == candidateName)
      CCount++;
      
   return *this;
}

string VoteCounter::GetResults() {
   if (ACount > BCount) {
      if (ACount > CCount)
         return "Candidate A wins!";
      else if (ACount < CCount)
         return "Candidate C wins!";
      else
         return "Tie between candidates A & C!";
   }
   else if (ACount < BCount) {
      if (BCount > CCount)
         return "Candidate B wins!";
      else if (BCount < CCount)
         return "Candidate C wins!";
      else
         return "Tie between candidates B & C!";
   }
   else {
      if (BCount == CCount)
         return "Tie between all 3 candidates!";
      else
         return "Tie between candidates A & B!";
   }
}

int main() {
   const string candidateNames[] = { "Candidate A", "Candidate B", "Candidate C" };
   const int voteIndices[] = { 2, 1, 0, 1, 2, 0, 0, 1, 2, 1, 0, 1, 0, 0, 1, 2, 0, 0, 1 };
   const int voteCount = sizeof(voteIndices) / sizeof(int);
   
   // Cast the votes
   cout << "Counting votes..." << endl;
   VoteCounter counter;
   for (int i = 0; i < voteCount; i++) {
      int voteIndex = voteIndices[i];
      counter << candidateNames[voteIndex];
   }
   
   // Reveal the winner
   cout << counter.GetResults() << endl;

   return 0;
}