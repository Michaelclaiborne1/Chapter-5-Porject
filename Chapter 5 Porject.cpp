// Chapter 5 Porject.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
	srand(time(0)); // Seed the random number generator 

	int randomNumber = rand() % 100 + 1; // Generate a random number between 1 and 100
	int guess;
	int guessCount = 0;

	cout<<"I'm thinking of a number between 1 and 100." <<endl;

	do {
		cout << "Enter your guess:";
		cin >> guess;

		guessCount++;

		if (guess > randomNumber) {
			cout << "Too high, try again." << endl;
		}
		else if (guess < randomNumber) {
			cout << "Too low , try again." <<endl;
		}
	} while (guess != randomNumber);
	
	cout << "\nCorrect! You guess the number!" << endl;
	cout << "Total guesses: " << guessCount <<endl; 
	
	return 0;
}


