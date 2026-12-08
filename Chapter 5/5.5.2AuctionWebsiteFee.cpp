#include <iostream>
using namespace std;

/* Returns fee charged by ebay.com given the selling
   price of fixed-price books, movies, music, or video-games.
   Fee is $0.50 to list plus a % of the selling price:
   13% for $50.00 or less
    plus 5% for $50.01 to $1000.00
    plus 2% for $1000.01 or more
   Source: http://pages.ebay.com/help/sell/feels.html, 2012.
   
   Note: double variables often are not used for dollars/cents,
   but here the dollar fraction may extend past two decimal
   places.
*/

// Function determines eBay price given item selling price
double CalcEbayFee(double sellingPrice) {
    const double BASE_LIST_FEE = 0.50;                      // Listing Fees
    const double PERC_50_OR_LESS = 0.13;                    // % $50 or less
    const double PERC_50_TO_1000 = 0.05;                     // % $50.01...$1000.00
    const double PERC_1000_OR_MORE = 0.02;                   // % $1000.01 or more
    double feeTotal;                                        // Resulting eBay fee

    feeTotal = BASE_LIST_FEE;

    // Determine additional fee based on selling price
    if (sellingPrice <= 50.00) {
        feeTotal = feeTotal + (sellingPrice * PERC_50_OR_LESS);
    } else if (sellingPrice <= 1000.00) {
        feeTotal = feeTotal + (50 * PERC_50_OR_LESS) 
        + ((sellingPrice - 50) * PERC_50_TO_1000);
    } else {
        feeTotal = feeTotal + (50 * PERC_50_OR_LESS)
        + ((1000 - 50) * PERC_50_TO_1000)
        + ((sellingPrice - 1000) * PERC_1000_OR_MORE);
    }

    return feeTotal;
}

int main() {
    double sellingPrice;

    cout << "Enter item selling price (Ex: 65.00): ";
    cin >> sellingPrice;

    cout << "eBay fee: $" << CalcEbayFee(sellingPrice) << endl;

    /*
        Example data: 9.95, 40, 100, 500.15, 2000
    */


    return 0;
}