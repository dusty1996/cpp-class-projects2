//////////////////////////////////////////////////////////////////////////////////////////////////////
//							ECC CIS-121 Spring 2025												//
//																									//
//	Type of Assignment:		Lab Module 7		 															    //
//	Section Number			700 																		//
//	Author:			Dustin Kopp		 																		//
//	Date Assigned:		16 Febuary 2025	 																	//
//	Project Name:		The sum, the LArgest and the Smallest	 																		//
//	File Name:				largestSmallestAveragerework.cpp												//
//																									//
//	Purpose of Program:		Write a program that reads in 10 integer numbers.																		//
//																									//
//																									//
//																									//
//  Algorithm:																						//
//    1. Ask the user to input the 10 integers                                                      //
//    2. For each integer entered, determine if it's positive or negative							//
//			If greater then 0, add the positive counter by 1										//
//			Otherwise, increase the counter variable for nagetive numbers							//	
//    3. Find the largest and smallest numbers	(research the algorithm of max and min				//
//	  4. calculate the sum																			//
//    6. Compute the average																		//
//    7. Display the results																		//
//////////////////////////////////////////////////////////////////////////////////////////////////////

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// Function to generate a random integer between min and max
int randomInt(int min, int max) {
    return min + rand() % (max - min + 1);
}

int main() {
    // Seed random number generator
    srand(time(0));

    // Variable declarations
    int numbers[10];
    int positiveCount = 0, negativeCount = 0;
    int sum = 0, largest, smallest;
    double average;

    // Generate 10 random numbers
    cout << "Lab #7 by Dustin Kopp - Sum, the Largest and the Smallest" << endl;
    cout << "The 10 random numbers are:" << endl;

    for (int i = 0; i < 10; i++) {
        numbers[i] = randomInt(-20, 20);
        cout << numbers[i] << " ";

        // Count positives and negatives
        if (numbers[i] > 0) {
            positiveCount++;
        }
        else if (numbers[i] < 0) {
            negativeCount++;
        }

        // Sum calculation
        sum += numbers[i];

        // Find largest and smallest numbers
        if (i == 0) {
            largest = smallest = numbers[i];
        }
        else {
            if (numbers[i] > largest) largest = numbers[i];
            if (numbers[i] < smallest) smallest = numbers[i];
        }
    }
    cout << endl;

    // Calculate the average
    average = sum / 10.0;

    // Display results
    cout << "There were a total of " << positiveCount << " positive numbers entered" << endl;
    cout << "There were a total of " << negativeCount << " negative numbers entered" << endl;
    cout << "The sum of all numbers is: " << sum << endl;
    cout << "The average of all the numbers is: " << average << endl;
    cout << "The largest number is: " << largest << endl;
    cout << "The smallest number is: " << smallest << endl;

    // Ask if user wants to run again
    char choice;
    cout << "Would you like to do it again? (Y/N): ";
    cin >> choice;

    return 0;
}
