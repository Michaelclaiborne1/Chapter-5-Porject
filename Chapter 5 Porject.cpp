// Chapter 5 Porject.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;


int main()
{
    string townName;

    //Population data taken directly from People.txt
    int populationData[] = { 2000, 4000,5000,9000,14000,18000 };
	int size = 6;

		int year = 1900;   // Starting year
		const int INTERVAL = 20; // 20- year intervals

    // Ask user for the town name
	cout << " Enter the name of the town: ";
	getline(cin, townName);

    //Display header 
	cout << "\n" << townName << "Population Growth\n";
	cout << "each * represents 1000 people\n";

	//Loop through the population values 
	for (int i = 0; i < size; i++)
	{
		cout << year << " ";
		
		int stars = populationData[i] / 1000;
		
		//Print asterisks for each 1000 people
		for (int j=0; j < stars; j++)
		{
			cout << "*";
		}
		cout << endl;
		year += INTERVAL; // Move to nect 20-year period 
	}
	return 0;
}


