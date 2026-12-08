#include <iostream>
#include <string>
#include <vector>
#include <cctype>
using namespace std;

/*
    TODO: Read dates from input, parse the dates to find the ones
    in the correct format, and output in m-d-yyyy format
*/


int getMonthAsInt(string month) {
    int monthInt = 0;
	
	if (month == "January")
		monthInt = 1;
	else if (month == "February")
		monthInt = 2;
	else if (month == "March")
		monthInt = 3;
	else if (month == "April")
		monthInt = 4;
	else if (month == "May")
		monthInt = 5;
	else if (month == "June")
		monthInt = 6;
	else if (month == "July")
		monthInt = 7;
	else if (month == "August")
		monthInt = 8;
	else if (month == "September")
		monthInt = 9;
	else if (month == "October")
		monthInt = 10;
	else if (month == "November")
		monthInt = 11;
	else if (month == "December")
        monthInt = 12;
	return monthInt;
}

bool isAllDigit(string possibleDate) {
    if (possibleDate.size() == 0) {
        return false;
    }

    for (int i = 0; i < possibleDate.size(); i++) {
        if (!isdigit(possibleDate.at(i))) {
            return false;
        }
    }

    return true;
}

string getDay(string& date) {
    int commaLocation = -1;
    string day = "Not found";
    for (int i = 0; i < date.size(); i++) {
        if (date.at(i) == ',') {
            string possibleDay = date.substr(0, i);

            if (isAllDigit(possibleDay)) {
                day = possibleDay;
                commaLocation = i;
            }

            break;
        }
    }

    if (commaLocation != -1) {
        date = date.substr(commaLocation + 1);
    }

    return day;
}

string getYear(string date) {
    string year = "Not found";

    for (int i = 0; i < date.size(); i++) {
        if (isspace(date.at(i))) {
            string possibleYear = date.substr(i + 1);

            if (isAllDigit(possibleYear)) {
                year = possibleYear;
            }

            break;
        }
    }

    return year;
}

int main () {
    vector<string> goodDates;
    string userDate;
    string stringMonth;
    int intMonth;
    string stringDay;
    string stringYear;
    bool isMonth;

    getline(cin, userDate);
    while (userDate != "-1") {
        isMonth = false;
        if (userDate.size() > 0 && isalpha(userDate.at(0))) {
            for (int i = 1; i < userDate.size(); i++) {
                if (isspace(userDate.at(i))) {
                    stringMonth = userDate.substr(0, i);
                    userDate = userDate.substr(i + 1);
                    isMonth = true;
                    break;
                }
            }
        }
        

        if (isMonth) {
            intMonth = getMonthAsInt(stringMonth);
            if (intMonth != 0) {
                stringDay = getDay(userDate);
                if (stringDay != "Not found") {
                    stringYear = getYear(userDate);
                    if (stringYear != "Not found") {
                        string formatDate = to_string(intMonth) + "-" + stringDay + "-" + stringYear;
                        goodDates.push_back(formatDate);
                    }
                    
                }
            }
        }

        getline(cin, userDate);

    }

    for (int i = 0; i < goodDates.size(); i++) {
        cout << goodDates.at(i) << endl;
    }

    return 0;
}
