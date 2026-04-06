// Attached: HW_3
// File: HW_3b.pdf
// ==============================================================================
// 
// Programmer: Gavin Bond
// Class: CS 1B
// Instructor: Med Mogasemi
// 
// ==============================================================================
// Program: Recursive Even Number Display
// ==============================================================================
// Description:
// The program uses recursion to display all even numbers between two
// 1 and 20 counting up.
// ==============================================================================
// ==============================================================================
#include <iostream>
using namespace std;

// Function prototype
void showEvens(int start, int end);

// ====== main =========================================================
//
// =====================================================================
int main()
{
	// Output header
	cout << "Here are all even numbers from 1 to 20:\n";

	// Output even numbers from 1 to 20
	showEvens(1, 20);

	return 0;
} // end of main
// =====================================================================





// ====== showEvens ====================================================
// This recursive function displays all even numbers between a starting
// value and an ending value.
// 
// Input:
// Starting value and ending value
// 
// Output:
// Even numbers displayed to the terminal
// =====================================================================
void showEvens(int start, int end)
{
	// Continue recursion while start is less than or equal to end
	if (start <= end)
	{
		// Check if number is even
		if ((start % 2) == 0)
		{
			cout << start << "  ";
		}

		// Recursive call
		showEvens(start + 1, end);
	}
} // end of showEvens()
// =====================================================================
