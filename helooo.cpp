// helooo.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
using namespace std;

int main() {
    int number = 0;
    while (number < 100) {
        cout << "cum\n";  // Fixed newline issue
        number++;  // Increment the number to avoid infinite loop
    }
    return 0;
}
