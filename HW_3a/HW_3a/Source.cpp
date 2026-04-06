// Attached: HW_3
// File: HW_3a.pdf
// ==============================================================================
// 
// Programmer: Gavin Bond
// Class: CS 1B
// Instructor: Med Mogasemi
// 
// ==============================================================================
// Program: Decimal to Binary Converter
// ==============================================================================
// Description:
// The program prompts the user for a non-negative integer and converts
// the number from decimal to binary using recursion.
// ==============================================================================
// ==============================================================================

#include <iostream>
using namespace std;

// function prototypes
void decToBinary(int decNum);

// ====== main =========================================================
//
// =====================================================================
int main()
{
	// Declaring variables
	int decNum{};

	// Prompt user for number
	cout << "Enter a non-negative integer value: ";
	cin >> decNum;

	// Output left side of equality
	cout << "Decimal " << decNum << " = ";

	// Output binary conversion if valid
	if (decNum >= 0)
	{
		decToBinary(decNum);
	}
	else
	{
		cout << "Invalid entry\n";
	}

	// Output binary label
	cout << " binary.";

	cout << endl;

	return 0;
} // end of main
// =====================================================================






// ====== decToBinary ==================================================
// This recursive function converts a decimal number to binary and
// outputs the binary representation.
// 
// Input:
// A non-negative decimal integer
// 
// Output:
// The binary representation of the number
// =====================================================================
void decToBinary(int decNum)
{
	// Recursive call until base case is reached
	if (decNum > 0)
	{
		decToBinary(decNum / 2);
	}

	// Output remainder
	cout << decNum % 2;
} // end of decToBinary()
// =====================================================================
