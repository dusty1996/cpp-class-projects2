////////////////////////////////////////////////////////////////////////////////////////////////// 
//							ECC CIS-121 SPRING 2025				   								//
//																								//
//	Type of Assignment:		Week 8 Programming Exercise											//
//	Problem Number:			part 1																//
//	Author:					Dustin Kopp															//
//	Date Assigned:			Febuary 23, 2025													//
//	Project Name:			quadratic															//
//	File Name:				quadraticStarter.cpp												//
//																								//
//	Purpose of Program:																			//
//		The purpose of this program is to solve the roots for quadratic equation.    			//
//		If the real roots do not exist, display a message. Otherwise display the two roots.  	//
//////////////////////////////////////////////////////////////////////////////////////////////////
#include <iostream>
#include <cmath>
using namespace std;

// Function prototypes
bool quadratic(double a, double b, double c, double& r1, double& r2);
void getInput(double& a, double& b, double& c);

int main()
{
    // Variable declaration
    double a, b, c, root1, root2;
    char choice;

    // Output Identification
    cout << "Lab 8 Programming Exercise 1 by Dustin Kopp\n"
        << "Quadratic Equation Program\n\n";

    do {
        // Prompt the user to enter the coefficients a, b, and c
        getInput(a, b, c);

        // Handle special case where a == 0
        if (a == 0)
        {
            cout << "This is not a quadratic equation." << endl;
        }
        else if (quadratic(a, b, c, root1, root2)) // Return true if real roots exist
        {
            cout << "The two roots are " << root1 << " and " << root2 << endl;
        }
        else
        {
            cout << "The equation has complex roots." << endl;
        }

        // Ask if the user wants to compute another equation
        cout << "\nWould you like to compute another quadratic equation? (Y/N) ";
        cin >> choice;
    } while (choice == 'Y' || choice == 'y');

    return 0;
}

// Function to get input from user
void getInput(double& a, double& b, double& c)
{
    cout << "Please enter value for a: ";
    cin >> a;
    cout << "Please enter value for b: ";
    cin >> b;
    cout << "Please enter value for c: ";
    cin >> c;
}

// Function to compute the roots of the quadratic equation
bool quadratic(double a, double b, double c, double& r1, double& r2)
{
    double disc = b * b - 4 * a * c; // Compute discriminant

    if (disc < 0) // Check for complex roots
    {
        return false; // No real roots
    }
    else
    {
        r1 = (-b + sqrt(disc)) / (2 * a);
        r2 = (-b - sqrt(disc)) / (2 * a);
        return true; // Real roots exist
    }
}
