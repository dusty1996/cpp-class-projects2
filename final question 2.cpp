#include <iostream>
using namespace std;

const int SIZE = 3;


bool equals(int m1[][SIZE], int m2[][SIZE], int rowSize) {
    for (int i = 0; i < rowSize; ++i) {
        for (int j = 0; j < SIZE; ++j) {
            if (m1[i][j] != m2[i][j]) {
                return false;
            }
        }
    }
    return true;
}

int main() {
    int list1[SIZE][SIZE];
    int list2[SIZE][SIZE];

    
    cout << "Enter list1: ";
    for (int i = 0; i < SIZE; ++i) {
        for (int j = 0; j < SIZE; ++j) {
            cin >> list1[i][j];
        }
    }

 
    cout << "Enter list2: ";
    for (int i = 0; i < SIZE; ++i) {
        for (int j = 0; j < SIZE; ++j) {
            cin >> list2[i][j];
        }
    }

    
    if (equals(list1, list2, SIZE)) {
        cout << "Two arrays are strictly identical" << endl;
    }
    else {
        cout << "Two arrays are not strictly identical" << endl;
    }

    return 0;
}
