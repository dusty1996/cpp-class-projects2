//////////////////////////////////////////////////////////////////////////////////////////////////////
//							ECC CIS-121             												//
//																									//
//	Type of Assignment:	WordSeparator	 													    		    //
//	Problem Number:		2	 														    			//
//	Section Number	13		 											   							//
//	Author:	Dustin Kopp				 														        		//
//	Date Assigned:	14 April 2025		 									                	    			//
//	Project Name:		WordSeparator	 										            				    //
//	File Name:				WordSeparator.cpp														//
//																									//
//	Purpose of Program:																				//
//																									//
//																									//
//																									//
//  Algorithm:																						//
//    1. Ask the user to input the sentence that needs to be separated						        //
//																									//
//																									//
//																									//
////////////////////////////////////////////////////////////////////////////////////////////////////////
/*
Sample Output :

Enter a sentence with no spaces between the words
and the first letter of each word capitalized.
Example : StopAndSmellTheRoses

Enter the sentence : StopAndSmellTheRoses
Stopand smell the roses

Would you like to enter another sentence(Y or N) : Y
Enter the sentence : ComputerScienceIsCool
Computer Science Is Cool
*/

#include <iostream>
#include <string>
#include <cctype>   //for tolower
using namespace std;

// Prototype
string format(string);

int main()
{
    string input;	        // To hold the user's input
    char repeat;

    do
    {
        // Prompt the user to enter a sentence
        cout << "Enter a sentence with no spaces between the words\n";
        cout << "and the first letter of each word capitalized.\n";
        cout << "Example : StopAndSmellTheRoses\n\n";
        cout << "Enter the sentence : ";
        cin >> input;
        // Read the sentence from the user 


        // Call function format and pass the input sentence as the argument, 
         // and display the formatted sentence.
        cout << format(input) << endl;

        // Aks the user if input another sentence
        cout << "\nWould you like to enter another sentence(Y or N) : ";
        cin >> repeat;

    } while (repeat == 'Y' || repeat == 'y');
    return 0;
}

// The format function seperates the words in the sentence
// and changes the first character of each word (except
// the first) to lowercase.
string format(string sentence)
{
    //Make sure the first character in the sentence is uppercase
    sentence[0] = toupper(sentence[0]);

    // The following loop steps through each character in
    // sentence, starting with the 2nd character.
    for (int i = 1; i < sentence.size(); i++)
    {
        // If this character is uppercase, then change it
        // to lower case and insert a space before it.
        if (isupper(sentence[i]))
        {
            // Change this character to lowercase.
            sentence[i] = tolower(sentence[i]);                               // use tolower()

            // Insert a space before this character.
            sentence.insert(i, " ");
            i++;// use member function insert(  ) in C++ string class
        }
    }

    // Return the formatted result.
    return sentence;

}


