#include <iostream>
#include <iomanip>

using namespace std;

void milesToKilometers() {
    cout << left << setw(10) << "Miles" << "Kilometers\n";  
    for (int miles = 1; miles <= 10; ++miles) {
        double kilometers = miles * 1.609;  
        cout << left << setw(10) << miles << fixed << setprecision(3) << kilometers << endl;
    }
}

int main() {
    milesToKilometers();
    return 0;
}
