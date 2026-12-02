//////////////////////////////////////////////////////////////////////////////////////////////////////
//							ECC CIS-121 Spring 2025													//
//																									//
//	Type of Assignment:		Lab Module 9	 													    //
//	Section Number			700 																	//
//	Author:			Dustin Kopp		 																//
//	Date Assigned:		2 March 2025	 															//
//	Project Name:		Working with files	 														//
//	File Name:				lab 9.cpp																//
//																									//
//	Purpose of Program:		Write a program that reads a file containing some integer values		//															//
//																									//
//																									//
//																									//
//////////////////////////////////////////////////////////////////////////////////////////////////////

#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ifstream inputFile("D:\\cis121\\lab 9 2\\input.txt");   // Open input file
    ofstream outputFile("D:\\cis121\\Lab 9 2\\output.txt"); // Open output file

    if (!inputFile || !outputFile) {
        cout << "Error opening file!" << endl;
       
    }

   
    const int MAX_SIZE = 100; // Adjust this as needed
    int numbers[MAX_SIZE];
    int num, sum = 0, count = 0;

    // Read numbers from file into the array
    while (inputFile >> num && count < MAX_SIZE) {
        numbers[count++] = num; // Store the number in the array
    }

    // Print header
    outputFile << " x   x^2  Current Sum\n";
    outputFile << " === === ==========\n";

    // Process numbers and write to file
    for (int i = 0; i < count; ++i) {
        sum += numbers[i];
        outputFile << numbers[i] << "   "
            << (numbers[i] * numbers[i]) << "   "
            << sum << "\n";
    }

    // Calculate and write sum and average
    double average = sum / (double)count;  // Convert count to double for correct division
    outputFile << "\nThe average of these " << count << " numbers is: " << average << "\n";
    outputFile << "The sum of these " << count << " numbers is: " << sum << "\n";

    // Close files
    inputFile.close();
    outputFile.close();

    cout << "Processing complete. Check output.txt for results." << endl;

    return 0;
}


