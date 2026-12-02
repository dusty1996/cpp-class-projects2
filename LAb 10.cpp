//////////////////////////////////////////////////////////////////////////////////////////////////////
//							ECC CIS-121 Spring 2025													//
//																									//
//	Type of Assignment:		Lab Module 10	 													    //
//	Section Number			700 																	//
//	Author:			Dustin Kopp		 																//
//	Date Assigned:		9 March 2025	 															//
//	Project Name:		File comparing																//
//	File Name:				lab 10.cpp																//
//																									//
//	Purpose of Program:		Write a program to compare two files									//
//																									//
//																									//
//																									//
//////////////////////////////////////////////////////////////////////////////////////////////////////

#include <iostream>
#include <fstream>
using namespace std;
//Finding Input File
int main() {
    ifstream inputFile("D:\\cis121\\LAb 10\\input.txt");
    if (!inputFile) {
        cerr << "Error opening file." << endl;
        
    }
    //Delcaring ints and Characters
    int vowels = 0, consonants = 0, spaces = 0;
    char ch;
    //Read each character and classifying as vowel consosnant
    while (inputFile.get(ch)) {
        ch = tolower(ch);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            vowels++;
        }
        // Check if it's a consonant by ensuring it's a letter but not a vowel
        else if ((ch >= 'a' && ch <= 'z')) {
            consonants++;
        }
        else if (ch == ' ') {
            spaces++;
        }
    }

    inputFile.close();
    //Output results
    cout << "The input file has the following counts:" << endl;
    cout << " Vowels " << vowels << endl;
    cout << " Consonants " << consonants << endl;
    cout << " Spaces " << spaces << endl;
    cout << "\nEnd program." << endl;

    return 0;
}
