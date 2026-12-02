//////////////////////////////////////////////////////////////////////////////////////////////////////
//							ECC CIS-121 Spring 2025													//
//																									//
//	Type of Assignment:		Lab 3														    		//
//	Problem Number:			3																		//
//	Section Number			700																		//
//	Author:					Dustin Kopp																//
//	Date Assigned:			Janurary 17, 2025														//
//	Project Name:			Stock Commissions														//
//	File Name:				Lab3Stocks.cpp															//
//																									//
//	Purpose of Program:																				//
//		Calculating stocks and commission value												//
//////////////////////////////////////////////////////////////////////////////////////////////////////

// Include Section
#include <iostream>
#include <cstdlib>

using namespace std;

//Function declaration


// Main Program
int main()
{
	
	

	// Variable Declarations
	int numberOfStocks;		
	double stockPrice,
		totalCommission,
		commissionPercent = .02,
		totalStockValue,
		totalAmountPaid; 
	


	// Output Identification
	system("CLS");
	cout << "Lab 3 Exercise#1 by Dustin Kopp - "
		<< "Example Program\n\n";
	//Setting precision to 2 significant figures
	cout.setf(ios::fixed);
	cout.setf(ios::showpoint);
	cout.precision(2);

	
	
	//User input for number of shares
	cout << "how many shares did you buy? ";
		cin >> numberOfStocks;

	//User input for value of each share
		cout << "How much is each share? ";
		cin >> stockPrice; 
	

	//Calculate the total amount paid
		totalStockValue = numberOfStocks * stockPrice; 
		totalCommission = totalStockValue * commissionPercent;
		totalAmountPaid = totalStockValue + totalCommission; 
	


	//Display the results
		cout << "\nStock: $" << totalStockValue;
		cout << "\nComission: $" << totalCommission; 
		cout << "\nTotal: $" << totalAmountPaid;

		cout << "\n" << numberOfStocks << " shares of stock at a price of $" << stockPrice << " per share, the toal is $" << totalAmountPaid;

		cout << "\nPress any key to continue...";
	

	cout << "\nEnd Program.\n";

	return 0;
}
