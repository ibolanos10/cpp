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

class Reviews {
    public:
        void InputReviews();
        void printCommentsForRating(int currRating) const;
        int getAverageRating() const;
    private:
        vector<Review> reviewList;
};

void Reviews::InputReviews() {
    Review currReview;
    int currRating;
    string currComment;

    cin >> currRating;
    while (currRating >= 0) {
        getline(cin, currComment);
        currReview.setRatingAndComment(currRating, currComment);
        reviewList.push_back(currReview);
        cin >> currRating;
    }
}

void Reviews::printCommentsForRating(int currRating) const {
    Review currReview;
    unsigned int i;

    for (i = 0; i < reviewList.size(); i++) {
        currReview = reviewList.at(i);
        if (currRating == currReview.getRating()) {
            cout << currReview.getComment() << endl;
        }
    }
}

int Reviews::getAverageRating() const {
    int ratingSum;
    unsigned int i;

    ratingSum = 0;
    for (i = 0; i < reviewList.size(); i++) {
        ratingSum += reviewList.at(i).getRating();
    }

    return (ratingSum / reviewList.size());
}

int main() {
    Reviews allReviews;
    string currName;
    int currRating;

    cout << "Type ratings + comments. To end: -1" << endl;
    allReviews.InputReviews();

    cout << endl << "Average rating: ";
    cout << allReviews.getAverageRating() << endl;

    cout << endl << "Type rating. To end: -1" << endl;
    cin >> currRating;
    while (currRating != -1) {
        allReviews.printCommentsForRating(currRating);
        cin >> currRating;
    }

    return 0;
}