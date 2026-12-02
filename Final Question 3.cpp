#include <iostream>
#include <cstdlib>      
#include <ctime>      
#include <iomanip>      
using namespace std;

bool searchList(const int[], int, int);

const int SIZE = 10;

int main() {
  
    int tickets[SIZE] = { 13579, 26791, 26792, 33445, 55555,
                         62483, 77777, 79422, 85647, 93121 };

   
    srand(static_cast<unsigned int>(time(0)));

    
    int winningNumber = rand() % 90000 + 10000;

    
    cout << "This week's 5-digit winning lottery number is: " << winningNumber << endl;

    
    if (searchList(tickets, SIZE, winningNumber)) {
        cout << "Congratulations! You have the winning ticket!" << endl;
    }
    else {
        cout << "You did not win this week." << endl;
    }

    return 0;
}


bool searchList(const int list[], int size, int value) {
    int first = 0;
    int last = size - 1;
    int middle;

    while (first <= last) {
        middle = (first + last) / 2;
        if (list[middle] == value) {
            return true;  
        }
        else if (list[middle] > value) {
            last = middle - 1;
        }
        else {
            first = middle + 1;
        }
    }

    return false;  
}
