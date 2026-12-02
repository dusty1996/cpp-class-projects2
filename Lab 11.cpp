//////////////////////////////////////////////////////////////////////////////////////////////////////
//							ECC CIS 121-700															//
//																									//
//	Type of Assignment:	Lab 11 	 																	//
//	Problem Number: 2																				//
//	Section Number: 11																				//
//	Author:	Dustin Kopp																				//
//	Due Date: 1 April 2025 																			//
//	File Name: lotteryStarter.cpp																	//
//																									//
//	Purpose of Program: Simulate a lottery program													//
//																									//
//																									//
//																									//
//	Algorithm:																						//
//    1.																							//		
//    2.																							//
//    3.																							//		
//    4.																							//		
//////////////////////////////////////////////////////////////////////////////////////////////////////

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// Global constants
const int SIZE = 5;
const int MAX_RANGE = 10;  // 0 through 9

// Function prototypes
void generateNumbers(int lottery[], int size);
void getUser(int user[], int size);
int findMatches(int lottery[], int user[], int size);
void displayValues(int lottery[], int user[], int size);

int main()
{
    // Declare variables
    int lottery[SIZE];  // Lottery numbers array  
    int user[SIZE];     // User array
    int numOfMatches;   // Number of matches

    // Output Identification
    system("CLS");
    cout << "Lab # by Dustin Kopp - LotteryApplication\n\n";

    // Generate the random lottery numbers.
    generateNumbers(lottery, SIZE);

    // Get the user's numbers.
    getUser(user, SIZE);

    // Display the lottery and the user picked numbers.
    displayValues(lottery, user, SIZE);

    // Get the number of matching numbers.
    numOfMatches = findMatches(lottery, user, SIZE);

    // Display the number of matching numbers.
    cout << "\nNumber of matching digits: " << numOfMatches << "\n";

    // Output how many matches the user had and if they won
    if (numOfMatches == SIZE) {
        cout << "Congratulations! You are the grand prize winner!\n";
    }
    else {
        cout << "You matched " << numOfMatches << " numbers. Better luck next time!\n";
    }

    return 0;
}

// *******************************************************
// The generateNumbers function generates random numbers *
// and stores them in the lottery array.                 *
// *******************************************************
void generateNumbers(int lottery[], int size)
{
    // Seed the random number generator.
    srand(time(0));

    // Generate the random numbers between 0 to 9.
    for (int i = 0; i < size; i++)
    {
        lottery[i] = rand() % MAX_RANGE; // Store the random number in lottery[i]
    }
}

// *******************************************************
// The getUser function gets the user's lottery picks.   *
// *******************************************************
void getUser(int user[], int size)
{
    // Prompt the user to enter 5 numbers between 0 ~ 9
    cout << "Enter 5 numbers between 0 and 9: ";

    // Get the user's picks.
    for (int i = 0; i < size; i++)
    {
        cin >> user[i];
        while (user[i] < 0 || user[i] > 9)
        {
            cout << "Invalid input. Enter a number between 0 and 9: ";
            cin >> user[i];
        }
    }
}

// *******************************************************
// The findMatches function finds the number of the      *
// user's values that match the lottery numbers. The     *
// number of matches is returned.                        *
// *******************************************************
int findMatches(int lottery[], int user[], int size)
{
    // Declare a counter for holding the number of matching and set to zero
    int matches = 0; // Counter for matching numbers. Start with 0

    // Search for matches.
    for (int i = 0; i < size; i++)
    {
        if (lottery[i] == user[i]) {
            matches++;
        }
    }

    // Return the number of matching numbers.
    return matches;
}

// *******************************************************
// The displayValues function displays the values in the *
// lottery array and the user array.                     *
// *******************************************************
void displayValues(int lottery[], int user[], int size)
{
    // Display the lottery numbers.
    cout << "\nLottery numbers: ";
    for (int i = 0; i < size; i++)
    {
        cout << lottery[i] << " ";
    }
    cout << "\n";

    // Display the user's numbers.
    cout << "Your numbers: ";
    for (int i = 0; i < size; i++)
    {
        cout << user[i] << " ";
    }
    cout << "\n";
}
