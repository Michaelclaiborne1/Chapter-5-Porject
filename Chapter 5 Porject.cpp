// Chapter 5 Porject.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;

int main()
{
	//Name from LineUp.txt stored directly in an array
	string name[] = { "Jackie","Sam","Tom","Bill","Mary","Paul","Zew","Barb" };
	int size = 8;

	//Initialize smallest to largest 
	string firstName = name[0];
	string lastName = name[0];

	//Find alphabetically first and last names
	for (int i = 1; i < size; ++i)
	{
		if (name[i] < firstName)
			firstName = name[i];
		if (name[i] > lastName)
			lastName = name[i];
	}

	// Output results
	cout << "Number of students: " << size << endl;
	cout << "Student at the front of the line: " << firstName << endl;
	cout << "Student at the end of the line: " << lastName << endl;

	return 0;
}

