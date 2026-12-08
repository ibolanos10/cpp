#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

/*
    Sorting a vector
    
    1. Add #include <algorithm> to enable the use of sort()
    2. Overload the < operator for the programmer-defined class
    3. Call the sort() function as sort(myVector.begin(), myVector().end())
*/

class Review {
    public:
        void setRatingAndComment(int revRating, string revComment) {
            rating = revRating;
            comment = revComment;
        }
        int getRating() const { return rating; }
        string getComment() const { return comment; }
    private:
        int rating = -1;
        string comment = "NoComment";
};

// Less-than (<) operator for two Review objects
bool operator<(const Review& lhs, const Review& rhs) {
    return lhs.getRating() < rhs.getRating();
}

int main() {
    vector<Review> reviewList;
    Review currentReview;
    int currentRating;
    string currentComment;
    int i;

    cout << "Type rating + comments. To end: -1" << endl;
    cin >> currentRating;
    while (currentRating >= 0) {
        getline(cin, currentComment);
        currentReview.setRatingAndComment(currentRating, currentComment);
        reviewList.push_back(currentReview);
        cin >> currentRating;
    }

    // Sort reviews from lowest to highest
    sort(reviewList.begin(), reviewList.end());

    // Begin at index 1 instead of index 0
    // sort(reviewList.begin() + 1, reviewList.end());

    cout << endl;
    for (i = 0; i < reviewList.size(); i++) {
        cout << reviewList.at(i).getRating() << ": "
             << reviewList.at(i).getComment() << endl;
    }

    return 0;
}