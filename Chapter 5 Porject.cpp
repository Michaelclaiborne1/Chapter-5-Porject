// Chapter 5 Porject.cpp : This file contains the 'main' function. Program execution begins and ends there.
//


#include <iostream>
using namespace std;

int main()
{
	int startingOrganisms;
	double dailyIncrease;
	int days;

	// Get starting number of organisms
	cout << " Enter the starting number of organisms: ";
	cin >> startingOrganisms;
	while (startingOrganisms < 2) {
		cout << "Error: Starting number must be at least 2. Please try again: ";
		cin >> startingOrganisms;
	}

	// Get daily population increase as a percentage
	cout << "Enter the average daily populayion increase (as a percentage): ";
	cin >> dailyIncrease;
	while (dailyIncrease < 0) {
		cout << "Error: Daily increase must not be negative. Please try again: ";
		cin >> dailyIncrease;
	}

	// Get number of days 
	cout << "Enter the number of days they will multiply: ";
	cin >> days;
	while (days < 1) {
		cout << "Error: Number of days must be at least 1. Please try again: ";
		cin >> days;
	}

	// Convert percentage to decimal
	dailyIncrease = dailyIncrease / 100;

	double population = startingOrganisms;

	cout << "\nDay      Population\n";
	cout << "-----------------------\n";

	for (int day = 1; day <= days; day++) {
		cout << day << "         " << static_cast<int>(population) << endl;
		population += population * dailyIncrease;
	}
	return 0;
}
