#include <iostream>
using namespace std;

// Recursive function to determine how many extra bars we get from coupons.
int redeemCoupons(int coupons) {
   
    if (coupons < 7)
        return 0;

    // Redeem as many bars as possible from coupons
    int newBars = coupons / 7;

    // New coupons = remaining coupons + coupons from new bars
    int remainingCoupons = coupons % 7 + newBars;

    // Recursive step
    return newBars + redeemCoupons(remainingCoupons);
}

int main() {
    int dollars;
    cout << "Enter number of dollars you want to spend on candy bars.\n";
    cin >> dollars;

    // Initial bars = dollars spent
    int initialBars = dollars;

    // Initial coupons = same as the number of bars bought
    int coupons = dollars;

    // Total bars = initial bars + all bars from coupons
    int totalBars = initialBars + redeemCoupons(coupons);

    cout << "You can get " << totalBars << " bars with $" << dollars << "." << endl;

    return 0;
}

