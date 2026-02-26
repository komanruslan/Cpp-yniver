// laba0.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include <Windows.h>
using namespace std;

int SetValue() {
	double i;
	bool isDone = false;
	while (!isDone) {
		cin >> i;
		if (cin.fail()) {
			cin.clear();
			cin.ignore(255, '\n');
			cout << "That's not a number! Try again: ";
			continue;
		}
		isDone = true;
	}
	return i;
}

int main()
{
	double x, y, res;
	cout << "Enter x: ";
	x = SetValue();
	cout << "Enter y: ";
	y = SetValue();
	while (x + y < 0) {
		cout << "With those numbers this expression can't be solved. Try others!\n";
		cout << "Enter x: ";
		x = SetValue();
		cout << "Enter y: ";
		y = SetValue();
	}
	res = (x * x + y * y) / sqrt(x + y);
	cout << "The result is: " << res;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
