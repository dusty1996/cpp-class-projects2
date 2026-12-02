//////////////////////////////////////////////////////////////////////////////////////////////////////
//							ECC CIS 121																//
//																									//
//	Type of Assignment:		Lab 4																    //
//	Problem Number:	3		 																		//
//	Section Number	1		 																		//
//	Author:	Dustin Kopp	            																//
//	Date Assigned: 26 January 2025	 												        	    //
//	File Name:	basicOps.cpp																		 //
//																									//
//	Purpose of Program:																				//
//		The program reads 3 user integers and determine if 		            						//
//		- the number is positive or negative, even or odd, and divisible by 3 or 4					//
//      - the second number is divisible by the first, and display them in order					//
//      - calculate the average of the three integers, and display all of them in ascending order   //
//																									//
//  Algorithm:																						//
//    1. Ask the user to input the first integer                                                    //
//		1.1 Determine if it is an even number by checking if it is divisible by 2					//
//		1.2 Check if the number is greater than zero												//
//		1.3 Check the reaminder of the number divided by 3 and 4									//
//    2. Ask the user for the second integer														//
//		2.1 Check to make sure the number isn't zero												//
//		2.2 Divide the first number by the second and check the remainder							//
//		2.3 Compare the two values and find out the larger, and display them in ascending order		//
//    3. Ask the user for the third integer															//
//		3.1 Calculate the average of all 3 numbers													//
//		3.2 Sort all the numbers from smallest to largest, and output								//
//////////////////////////////////////////////////////////////////////////////////////////////////////

// Include Section
#include <iostream>
using namespace std;

// Main Program
int main()
{
	//Variable Declaration
	int first,			//Holds the first integer entered by the user 
		second,			//Holds the second integer entered by the user 
		third;			//Holds the third integer entered by the user 

	;     //Declare a double variable to hold the average of the three integers

// Output Identification
	system("CLS");
	cout << "Lab 4    by (Dustin Kopp) - "
		<< "Flow Control Basic Operations\n\n";

	//Step 1: asks the user to input the first number
	cout << "Please enter first number: ";
	cin >> first;



	//Checks the remainder of the first integer divided by 2
	//If it's zero, the value is even. Otherwise, the value is odd
	if (first % 2 == 0) {
		cout << first << " is an even number." << endl;
	}
	else {
		cout << first << " is an odd number." << endl;
	}






	//Checks if the value is greater than zero
	//If first >= 0, it's positive. If first < 0, it's negative

	if (first >= 0) {
		cout << first << " is a postive number." << endl;
	}
	else {
		cout << first << " is a negative number." << endl;
	}



	//Checks the remainder of the first integer divided by 3
	//If It's zero, the value is divisible by 3
	if (first % 3 == 0) {
		cout << first << " is divisible by 3." << endl;
	}
	else {
		cout << first << " is not divisible by 3." << endl;
	}



	//Checks the remainder of the first integer divided by 4
	//If It's zero, the value is divisible by 4
	if (first % 4 == 0) {
		cout << first << " is divisible by 4." << endl;
	}
	else {
		cout << first << " is not divisible by 4" << endl;
	}



	//Checks if the value is divisible by both 3 AND 4
	if (first % 3 == 0 && first % 4 == 0) {
		cout << first << " is divisible by both 4 and 4." << endl;
	}




	//checks if the value is divisible by 3 OR 4
	if (first % 3 == 0 || first % 4 == 0) {
		cout << first << " is divisble by 3 or 4." << endl;
	}



	//determine if the value is divisible by 3 or 4, but not both 
	if ((first % 3 == 0 && first % 4 != 0) || (first % 3 != 0 && first % 4 == 0)) {
		cout << first << " is divisible by 3 or 4, but not both." << endl;
	}



	//Step 2: asks the user for the second number
	cout << "Enter the second integer: ";
	cin >> second;



	//Determine if the first number is divisible by the second
	//If the second number is zero, your program should not do division.
	//Otherwise, outputs the remainder of two numbers.
	 //determine if the second integer is zero  
	// Determine if the first number is divisible by the second
	// Determine if the first number is divisible by the second
	if (second != 0) {  // Prevent division by zero
		if (first % second == 0) {
			cout << first << " is divisible by " << second << "." << endl;
		}
		else {
			cout << first << " is not divisible by " << second << "." << endl;
		}
	}
	else {
		cout << "Division by zero is not allowed." << endl;
	}

	//display two values in ascending order
	if (first <= second) {
		cout << "The numbers in ascending order are: " << first << ", " << second << endl;
	}
	else {
		cout << "The numbers in ascending order are: " << second << ", " << first << endl;
	}



	//Step 3: asks the user for the third number
	cout << "Enter the third integer: ";
	cin >> third;


	//Calculates the average of the three numbers 
	double average;
	average = (first + second + third) / 3.0;
	cout << " The average of the three numbers is: " << average << endl;



	//Sort three numbers in ascending order
	// Determine the smallest, middle, and largest number using if-else
	if (first <= second && first <= third) {
		if (second <= third) {
			cout << "Numbers in ascending order: " << first << ", " << second << ", " << third << endl;
		}
		else {
			cout << "Numbers in ascending order: " << first << ", " << third << ", " << second << endl;
		}
	}
	else if (second <= first && second <= third) {
		if (first <= third) {
			cout << "Numbers in ascending order: " << second << ", " << first << ", " << third << endl;
		}
		else {
			cout << "Numbers in ascending order: " << second << ", " << third << ", " << first << endl;
		}
	}
	else {
		if (first <= second) {
			cout << "Numbers in ascending order: " << third << ", " << first << ", " << second << endl;
		}
		else {
			cout << "Numbers in ascending order: " << third << ", " << second << ", " << first << endl;
		}
	}









	//Outputs the average, largest number, and the three numbers in ascending order



	cout << "The average of the three numbers is: " << average << endl;


	int largest;
	if (first >= second && first >= third) {
		largest = first;
	}
	else if (second >= first && second >= third) {
		largest = second;
	}
	else {
		largest = third;
	}

	cout << "The largest number is: " << largest << endl;

	if (first <= second && first <= third) {
		if (second <= third) {
			cout << "The numbers in ascending order are: " << first << ", " << second << ", " << third << endl;
		}
		else {
			cout << "The numbers in ascending order are: " << first << ", " << third << ", " << second << endl;
		}
	}
	else if (second <= first && second <= third) {
		if (first <= third) {
			cout << "The numbers in ascending order are: " << second << ", " << first << ", " << third << endl;
		}
		else {
			cout << "The numbers in ascending order are: " << second << ", " << third << ", " << first << endl;
		}
	}
	else {
		if (first <= second) {
			cout << "The numbers in ascending order are: " << third << ", " << first << ", " << second << endl;
		}
		else {
			cout << "The numbers in ascending order are: " << third << ", " << second << ", " << first << endl;
		}
	}










	return 0;
}

