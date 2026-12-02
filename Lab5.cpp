//////////////////////////////////////////////////////////////////////////////////////////////////////
//							ECC CIS-121 Spring 2021													//
//																									//
//	Type of Assignment:		Lab Module 5		 															    //
//	Section Number			700 																		//
//	Author:			Dustin Kopp		 																		//
//	Date Assigned:		2 Febuary 2025	 																	//
//	Project Name:		The sum, the LArgest and the Smallest	 																		//
//	File Name:				largestSmallestAverage.cpp												//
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

// Include Section
#include <iostream>
#include <cstdlib>
using namespace std;

// Main Program
int main()
{
	//Variable declaration
	int number,					//Holds the value that the user enters
		count = 0,					//Holds how many numbers were entered
		positiveCount = 0,			//Holds the number of positive values entered	
		negativeCount = 0, //Holds the number of negative integers entered by the u
		largest,	//Holds the largest value in the entered numbers
		smallest;	//Holds the smallest value in the user's input numbers
	int sum = 0;					//The sum of all the numbers
	double average; //The average of all numbers

	// Output Identification
	system("CLS");
	cout << "Lab #5 by (Dustin Kopp- "
		<< "Sum and Average\n\n";

	//Prompt the user to enter 10 integers
	cout << "Please enter 10 numbers.\n\n";
	//read the first value
	cout << "Enter number: ";
	cin >> number;

	//assignm  the first value to the largest and smallest
	largest = number;
	smallest = number;
	sum += number; 

	//update the count variable to 1 
	count++;



	//read the rest of 9 integers from the user 
	while (count < 10)
	{
		//Ask the user to enter a number
		cout << "Enter number: ";
		cin >> number;


		//If the number is positive, increase the counter of positive numbers
		if (number > 0) {
			positiveCount++;
		}


			//If the numbers is negative, increase the negative counters
		else if (number < 0) {
			negativeCount++;
		}
	


		//Find the largest value.  
		if (number > largest)       //if the entered value is greater than the current largest, 
		{
			largest = number;     //the entered value is the  largest
			

		}

		
		//Find the smallest value.  
		if (number < smallest)       //if the entered value is less than the current smallest 
		{
			smallest = number;    //the entered value is the smallest

		}

		//Calculates the sum of all the numbers
		sum += number;



		//Update the counter
		count++;


	}

	//Calculate the average of all the numbers (
	average = sum / 10.0;



	//Outputs the number of negative and positive numbers 
	cout << "\nThere were a total of " << positiveCount << " postive numbers entered\n";
	cout << "There were a total of " << negativeCount << " negative numebrs entered\n";




	//Outputs the sum of all entered numbers and the average
	cout << "\nThe sum of all numbers is " << sum << endl;
	cout << "The average of all the numbers is " << average << endl;
	cout << "\nThe largest numner is " << largest << endl;
	cout << "The smalles number is " << smallest << endl;






	return 0;
}