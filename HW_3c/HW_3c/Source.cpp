// Attached: HW_3
// File: HW_3c.pdf
// ==============================================================================
// 
// Programmer: Gavin Bond
// Class: CS 1B
// Instructor: Med Mogasemi
// 
// ==============================================================================
// Program: Recursive Odd Number Display
// ==============================================================================
// Description:
// The program uses recursion to display all odd numbers between 20 and 0
// ==============================================================================
// ==============================================================================
#include <iostream>
using namespace std;

// Function prototypes
void showOdds(int start, int end);

// ====== main =========================================================
//
// =====================================================================
int main()
{
	// Output heading
	cout << "Here are all odd numbers from 20 to 0:\n";

	// Output odd numbers from 20 down to 0
	showOdds(20, 0);

	return 0;
} // end of main
// =====================================================================



// ====== showOdds =====================================================
// This recursive function displays all odd numbers between a starting
// value and an ending value in decending order.
// 
// Input:
// Starting value and ending value
// 
// Output:
// Odd numbers displayed to the terminal
// =====================================================================
void showOdds(int start, int end)
{
	// Continue recursion while start is greater than or equal to end
	if (start >= end)
	{
		// Check if number is odd
		if ((start % 2) == 1)
		{
			cout << start << "  ";
		}

		// Recursive call
		showOdds(start - 1, end);
	}
} // end of showOdds()
// =====================================================================
