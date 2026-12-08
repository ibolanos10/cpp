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

// Equality (==) operator for two Review objects
bool operator==(const Review& lhs, const Review& rhs) {
    return (lhs.getRating() == rhs.getRating()) &&
           (lhs.getComment() == rhs.getComment());
}

// can also not pass in &reference but creates a copy; don't do this
// bool operator==(const Review lhs, const Review rhs) {
//     return (lhs.getRating() == rhs.getRating()) &&
//            (lhs.getComment() == rhs.getComment());
// }

// can compare with string

// Less-than (<) operator for two Review objects
bool operator<(const Review& lhs, const Review& rhs) {
    return lhs.getRating() < rhs.getRating();
}

// Less-than (<) operator for lhs Object and rhs int
// Review < int
bool operator<(const Review& lhs, const int& rhs) {
    return lhs.getRating() < rhs;
}

// Less-than (<) operator for lhs Object and rhs int
// int < Review
bool operator<(const int& lhs, const Review& rhs) {
    return lhs < rhs.getRating();
}

int main() {
    vector<Review> reviewList;
    Review currentReview;
    Review lowestReview;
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

    // Find and output lowest review
    lowestReview = reviewList.at(0);
    for (i = 1; i < reviewList.size(); i++) {
        if (reviewList.at(i) < lowestReview) {
            lowestReview = reviewList.at(i);
        }
    }

    cout << endl;
    cout << lowestReview.getRating() << " "
         << lowestReview.getComment() << endl;

    return 0;
}

/*
    A common approach is to first overload the == and < operators and 
    then overload other comparison operators using == and <.

    Overloading != using ==:

    bool operator!=(const Review& lhs, const Review& rhs) { return !(lhs == rhs); }

    Overloading >, <=, and >= using <:

    bool operator>(const Review& lhs, const Review& rhs)  { return rhs < lhs;    }
    bool operator<=(const Review& lhs, const Review& rhs) { return !(rhs < lhs); }
    bool operator>=(const Review& lhs, const Review& rhs) { return !(lhs < rhs); }
*/