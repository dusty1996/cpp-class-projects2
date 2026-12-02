//////////////////////////////////////////////////////////////////////////////////////////////////////
//							ECC CIS-121             												//
//																									//
//	Type of Assignment:	Movie Class															 //
//	Problem Number:		3	 														    			//
//	Section Number	14	 											   							//
//	Author:	Dustin Kopp				 														  		//
//	Date Assigned:	5 May 2025		 									               			//
//	Project Name:		Movieclass	 									     				    //
//	File Name:				Movieclass.cpp														//
//																									//
//	Purpose of Program:		Write a program that would use your Movie class by first asking the user to
//input movie title and MPAA rating																		//
//																									//
//																									//
//																									//
// 																					//
//    					        //
//																									//
//																									//
//																									//
////////////////////////////////////////////////////////////////////////////////////////////////////////

#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

class Movie {
private:
    string title;
    string mpaaRating;
    int ratingCount[5]; // Index 0 for 1-star, ..., Index 4 for 5-star

public:
    // Constructor
    Movie(string movieTitle, string rating) : title(movieTitle), mpaaRating(rating) {
        for (int& count : ratingCount)
            count = 0;
    }

    // Accessor functions
    string getTitle() const {
        return title;
    }

    string getMPAARating() const {
        return mpaaRating;
    }

    // Add a rating (only 1 to 5 accepted)
    void addRating(int rating) {
        if (rating >= 1 && rating <= 5) {
            ratingCount[rating - 1]++;
        }
        else {
            cout << "Invalid rating: " << rating << ". Must be between 1 and 5.\n";
        }
    }

    // Calculate and return average rating
    double getAverageRating() const {
        int totalRatings = 0;
        int weightedSum = 0;

        for (int i = 0; i < 5; ++i) {
            totalRatings += ratingCount[i];
            weightedSum += ratingCount[i] * (i + 1);
        }

        return totalRatings == 0 ? 0.0 : static_cast<double>(weightedSum) / totalRatings;
    }
};

int main() {
    string title, rating;

    // Get movie details
    cout << "Enter movie title: ";
    getline(cin, title);
    cout << "Enter MPAA rating (G, PG, PG-13, R): ";
    getline(cin, rating);

    Movie movie(title, rating);

    // Input ratings
    cout << "Enter ratings (1-5) separated by spaces, end with -1: ";
    int input;
    while (cin >> input && input != -1) {
        movie.addRating(input);
    }

    // Output results
    cout << "\nMovie Title: " << movie.getTitle() << endl;
    cout << "MPAA Rating: " << movie.getMPAARating() << endl;
    cout << "Average Rating: " << fixed << setprecision(2) << movie.getAverageRating() << endl;

    return 0;
}
