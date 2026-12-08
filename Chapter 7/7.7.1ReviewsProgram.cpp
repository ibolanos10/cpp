#include <iostream>
#include <string>
#include <vector>
using namespace std;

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

int main() {
    vector<Review> reviewList;
    Review currReview;
    int currRating;
    string currComment;
    unsigned int i;

    cout << "Type rating + comments. To end: -1" << endl;
    cin >> currRating;

    while (currRating >= 0) {
        getline(cin, currComment);
        currReview.setRatingAndComment(currRating, currComment);
        reviewList.push_back(currReview);
        cin >> currRating;
    }

    // Output all comments for given rating
    cout << endl << "Type rating. To end: -1" << endl;
    cin >> currRating;

    while (currRating != -1) {
        for (i = 0; i < reviewList.size(); i++) {
            currReview = reviewList.at(i);
            if (currRating == currReview.getRating()) {
                cout << currReview.getComment() << endl;
            }
        }
        cin >> currRating;
    }


    return 0;
}