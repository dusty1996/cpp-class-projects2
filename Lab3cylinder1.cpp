//////////////////////////////////////////////////////////////////////////////////////////////////////
//							ECC CIS-121 Spring 2025													//
//																									//
//	Type of Assignment:		Lab 3														    		//
//	Problem Number:			3																		//
//	Section Number			700																		//
//	Author:					Dustin Kopp																//
//	Date Assigned:			Janurary 17, 2025														//
//	Project Name:			Cylinder															    //
//	File Name:				Lab3Cylinder.cpp														//
//																									//
//	Purpose of Program:																				//
//		Computing the area and volume of a cylinder													//
//////////////////////////////////////////////////////////////////////////////////////////////////////

// Include Section
#include <iostream>
#include <cstdlib>

using namespace std;

//Function declaration


// Main Program
int main()
{
	// Constant Declarations
	const double PI = 3.1415926535;	// the radius/diameter of a circle

	// Variable Declarations
	int terms;				// the maximum number of terms used
	double radius, height, area, volume; 			// the radius of a circle entered by the user


	// Output Identification
	system("CLS");
	cout << "Lab 3 Exercise#1 by Dustin Kopp - "
		<< "Example Program\n\n";
	//Input
	cout << "Enter the radius of the cylinder (meters): ";
	cin >> radius;
	cout << "Enter the height of the cylinder (meters): ";
	cin >> height;

	//math
	area = 2 * PI * radius * height + 2 * PI * pow(radius, 2);
	volume = PI * pow(radius, 2) * height;

	//Output
	cout << "The surface area of a cylinder of radius " << radius << " and height " << height << " is " << area << " square meters (or m^2)\n";
	cout << "The volume of a cylinder of radius " << radius << " and height " << height << " is " << volume << " cubic meters (or m^3)\n";


	cout << "\n\nEnd Program.\n";

	return 0;
}
