//////////////////////////////////////////////////////////////////////////////////////
//							ECC CIS-121 Spring 2025									//
//																					//
//	Type of Assignment:		Geometry Calculator	 Part 2								//
//	Section Number: 700	 															//
//	Author:	Dustin Kopp				 												//
//	Date Assigned:		16 February 2025	 										//
//	Project Name:	Geometry Calculator rework 										//
//																					//
// Purpose of Program:Calculate the Area of a Rectangle
// Calculate the Area of a Triangle
// Calculate the Area of a Circle													//
//																					//
//																					//
//																					//
//																					//
// Algothrim:																		//
//	1.	Loop program until user quits 												//
//  2.	Display menu options														//
//  3.																				//
//  4.																				//
//  5.																				//
//////////////////////////////////////////////////////////////////////////////////////

#include <iostream>
#include <cmath>
using namespace std;

// Constant for PI
const double PI = 3.14159;

// Function declarations
void showMenu();
double rectangle(double length, double width);
double triangle(double base, double height);
double circle(double radius);

int main() {
    int choice;
    double length, width, base, height, radius;

    do {
        showMenu();
        cin >> choice;

        // Input validation
        while (choice < 1 || choice > 4) {
            cout << "Invalid choice. Please enter a number between 1 and 4: ";
            cin >> choice;
        }

        switch (choice) {
        case 1:
            cout << "Enter the length of the rectangle: ";
            cin >> length;
            while (length < 0) {
                cout << "Length cannot be negative. Please enter a valid length: ";
                cin >> length;
            }
            cout << "Enter the width of the rectangle: ";
            cin >> width;
            while (width < 0) {
                cout << "Width cannot be negative. Please enter a valid width: ";
                cin >> width;
            }
            cout << "The area of the rectangle is: " << rectangle(length, width) << endl;
            break;

        case 2:
            cout << "Enter the radius of the circle: ";
            cin >> radius;
            while (radius < 0) {
                cout << "Radius cannot be negative. Please enter a valid radius: ";
                cin >> radius;
            }
            cout << "The area of the circle is: " << circle(radius) << endl;
            break;

        case 3:
            cout << "Enter the base of the triangle: ";
            cin >> base;
            while (base < 0) {
                cout << "Base cannot be negative. Please enter a valid base: ";
                cin >> base;
            }
            cout << "Enter the height of the triangle: ";
            cin >> height;
            while (height < 0) {
                cout << "Height cannot be negative. Please enter a valid height: ";
                cin >> height;
            }
            cout << "The area of the triangle is: " << triangle(base, height) << endl;
            break;

        case 4:
            cout << "You chose to quit.\n";
            break;
        }
    } while (choice != 4);

    cout << "\nEnd Program.\n";
    return 0;
}

// Function Definitions
void showMenu() {
    cout << "\nGeometry Calculator\n";
    cout << "1. Calculate the Area of a Rectangle\n";
    cout << "2. Calculate the Area of a Circle\n";
    cout << "3. Calculate the Area of a Triangle\n";
    cout << "4. Quit\n";
    cout << "Enter your choice (1-4): ";
}

double rectangle(double length, double width) {
    return length * width;
}

double triangle(double base, double height) {
    return 0.5 * base * height;
}

double circle(double radius) {
    return PI * pow(radius, 2);
}

