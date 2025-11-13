// Chapter 5 Porject.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
    // Pattern A: Increasing 
    for (int row = 1; row <= 10; row++) {
        for (int plus = 0; plus < row; plus++) {
            cout << "+";
        }
        cout << endl;
    }
    cout << endl; // space between patterns

    // Pattern B: Decreasing
    for (int row = 10; row >= 1; row--) {
        for (int plus = 0; plus < row; plus++) {
            cout << "+";
        }
		cout << endl; 
    }
    cout << endl;
    
    return 0;
}

