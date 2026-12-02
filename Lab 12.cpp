//////////////////////////////////////////////////////////////////////////////////////////////////////
//							ECC CIS-121-700															//
//																									//
//	Type of Assignment:	Lab 12 	  	 																//
//	Problem Number:	Part 3	 																		//
//	Section Number:	1	 																			//
//	Author: Dustin Kopp																				//
//	Due Date: 7 April 2025			 																//
//	File Name:				multiArrayOperationsStarter.cpp											//
//																									//
//	Purpose of Program: Creats a two dimensional arrat initialized with test data					//
//																									//
//																									//
//																									//
//	Algorithm:																						//
//    1.																							//		
//    2.																							//
//    3.																							//		
//    4.																							//		
//////////////////////////////////////////////////////////////////////////////////////////////////////

/*
Sample output:
The random values in the array are:
 1.12  56.79  20.14
81.07  58.92  48.51
35.68  89.70  82.46
74.91  18.24  86.04

The sum of all numbers in the array is: 653.57
The average of all numbers in the array is : 54.46
Enter the row number to sum : 1
For Row 1, the sum is: 78.06

For Row 3, the highest value is: 89.70
For Row 3, the lowest value is: 35.68

For the columns:
The sum of column 1 is 192.78
The sum of column 2 is 223.65
The sum of column 3 is 237.14

*/

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

const int NUM_ROWS = 4;
const int NUM_COLS = 3;

//Function Prototypes
void printArray(double arr[][NUM_COLS], int size);
double getTotal(double arr[][NUM_COLS], int size);
double getAverage(double arr[][NUM_COLS], int size);
double getColumnTotal(double arr[][NUM_COLS], int rowSize, int colNum);
double getRowTotal(double arr[][NUM_COLS], int rowNum);
double getHighestInRow(double arr[][NUM_COLS], int size, int rowIndex);
double getLowestInRow(double arr[][NUM_COLS], int size, int rowIndex);
int rand_int(int a, int b);
double rand_float(double a, double b);


int main()
{
	//Variable Declaration
	double scores[NUM_ROWS][NUM_COLS];  //To hold a two-dimensional array  

	cout.setf(ios::fixed);
	cout.setf(ios::showpoint);
	cout.precision(2);

	//alternate way to create and initialing the array with initialization list 
	//double scores[NUM_ROWS][NUM_COLS] = { {1,2,3}, {4,5,6}, {6,7,8,}, {6,8,0} };

	//Display the array values
	//cout << "The numbers in the array are: \n";
	//printArray(scores, NUM_ROWS);*/ 

	//Initialing arrays with random values between 1 and 100
	srand(time(0));
	for (int row = 0; row < NUM_ROWS; row++)
	{
		for (int col = 0; col < NUM_COLS; col++)
		{
			scores[row][col] = rand_float(1.0, 100.0);
		}
	}

	//Printing array.
	cout << "The random values in the array are: \n";
	printArray(scores, NUM_ROWS);



	//Summing all elements of a Two-Dimensional array 
	double total = getTotal(scores, NUM_ROWS);
	cout << "The sum of all numbers in the array is: " << total << endl;



	//Computing the average of all the values in the 2-D array.
	double average = getAverage(scores, NUM_ROWS);
	cout << "The average of all numbers in the array is: " << average << endl;



	//Summing the total of a specific rows of a Two-Dimensional array.
	int userRow;
	cout << "Enter the row number to sum: ";
	cin >> userRow;

	double rowSum = getRowTotal(scores, userRow - 1);
	cout << "For Row " << userRow << ", the sum is: " << rowSum << endl;




	//Finding the largest element and the smallest element in the specific row.
	int rowNum = 2;    //row #2 - means that the row index value is (rowNum -1)

	double rowHighest = getHighestInRow(scores, NUM_ROWS, rowNum - 1);
	cout << "The highest element of the array is: " << rowHighest << endl;
	double rowLowest = getLowestInRow(scores, NUM_ROWS, rowNum - 1);
	cout << "For Row " << rowNum << ", the lowest value is: " << rowLowest << endl;



	//Summing the sepecific column of a Two-Dimensional array.
	//Specific Column Output
	cout << "For the columns:\n";
	for (int col = 0; col < NUM_COLS; col++)
	{
		double colSum = getColumnTotal(scores, NUM_ROWS, col);
		cout << "The sum of column " << col + 1 << " is " << colSum << endl;

	}


	//Optional question: which row has the largest sum?  - Not required: 
	//Use variable maxRow and indexMaxRow to track of largest 
	//sum and index of the row. For each row, compute its sum 
	//and update maxRow and indexamaRow if the new sum is greater.
	double maxRow = 0;
	int indexOfMaxRow = 0;

	//get sum of the first row in maxRow
	for (int col = 0; col < NUM_COLS; col++)
	{
		double colSum = getColumnTotal(scores, NUM_ROWS, col);
		cout << "The sum of column " << col + 1 << " is " << colSum << endl;

	}

	//keep track of track of largest sum and index of the row. 
	for (int row = 1; row < NUM_ROWS; row++)
	{
		double totalThisRow = 0;
		for (int col = 0; col < NUM_COLS; col++)		//col < 3 instead of < size
		{
			//total of the specific row

			if (totalThisRow > maxRow)
			{

				maxRow = totalThisRow;
				indexOfMaxRow = row;

			}
		}
	}
	cout << "For Row " << indexOfMaxRow + 1 << " has the maximum sum of " << maxRow << endl;

	return 0;
}

//Function definitions 
/*----------------------------------------------------*/
/* This function generates a random */
/* double value between a and b. */
double rand_float(double a, double b)
{
	return ((double)rand() / RAND_MAX) * (b - a) + a;
}
/*----------------------------------------------------*/


/*----------------------------------------------------*/
/* This function generates a random integer */
/* between specified limits a and b (a<b). */
int rand_int(int a, int b)
{
	return rand() % (b - a + 1) + a;
}
/*----------------------------------------------------*/


void printArray(double arr[][NUM_COLS], int size)
{
	//cout << "The numbers in the array are: \n";
	for (int row = 0; row < size; row++)
	{
		for (int col = 0; col < 3; col++)		//col < 3 instead of < size
		{
			cout << arr[row][col] << "  ";
		}
		cout << endl;
	}
	cout << endl;
}

double getTotal(double arr[][NUM_COLS], int size)
{
	double sum = 0.0;

	for (int row = 0; row < size; row++)
	{

		for (int col = 0; col < 3; col++)
		{

			sum += arr[row][col];

		}
	}
	return sum;
}


double getAverage(double arr[][NUM_COLS], int size)
{
	int count = 0;
	double sum = 0.0;
	double ave;
	for (int row = 0; row < size; row++)
	{

		for (int col = 0; col < NUM_COLS; col++)
		{
			sum += arr[row][col];
			count++;


		}

	}
	ave = sum / count;

	return ave;
}

double getColumnTotal(double arr[][NUM_COLS], int rowSize, int colNum)
{
	double col_total = 0.0;
	for (int row = 0; row < rowSize; row++)
	{
		col_total += arr[row][colNum];

	}
	return col_total;
}

double getRowTotal(double arr[][NUM_COLS], int rowNum)
{
	double row_total = 0.0;
	for (int col = 0; col < NUM_COLS; col++)
	{
		row_total += arr[rowNum][col];

	}

	return row_total;
}

double getHighestInRow(double arr[][NUM_COLS], int size, int rowIndex)
{
	double max = arr[rowIndex][0];

	for (int col = 1; col < NUM_COLS; col++)
	{
		if (arr[rowIndex][col] > max)
			max = arr[rowIndex][col];
	}

	return max;
}

double getLowestInRow(double arr[][NUM_COLS], int size, int rowIndex)
{
	double min = arr[rowIndex][0];

	for (int col = 0; col < 3; col++)
	{
		if (arr[rowIndex][col] < min)
			min = arr[rowIndex][col];

	}

	return min;
}
