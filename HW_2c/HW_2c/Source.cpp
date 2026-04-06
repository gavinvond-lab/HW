// Attached: HW_2
// File: HW_2c.cpp
// ==============================================================================
// 
// Programmer: Gavin Bond
// Class: CS 1B
// Instructor: Med Mogasemi
// 
// ==============================================================================
// Program: Two-Dimensional Array Input and Display
// ==============================================================================
// Description:
// The program prompts the user to input values into a two-dimensional
// array and then neatly displays the array in a table format.
// ==============================================================================
// ==============================================================================
#include <iostream>
#include <iomanip>
using namespace std;

// Global constants
const int ROWS = 3;
const int COLS = 4;

// function prototypes
void getData(double array[][COLS]);
void displayArray(double array[][COLS]);

// ====== main =========================================================
//
// =====================================================================
int main()
{
	// Declaring variables
	double numArray[ROWS][COLS]{};

	// Get user input for array
	getData(numArray);

	cout << endl;

	// Display array contents
	displayArray(numArray);

	return 0;
} // end of main
// =====================================================================





// ====== getData ======================================================
// This function prompts the user to input values for each element of
// a two-dimensional array.
// 
// Input:
// Values entered by the user
// 
// Output:
// A filled two-dimensional array returned to main()
// =====================================================================
void getData(double array[][COLS])
{
	// Loop through rows and columns
	for (int i = 0; i < ROWS; i++)
	{
		for (int j = 0; j < COLS; j++)
		{
			// Prompt user for value at index
			cout << "Enter number at " << '(' << i << ',' << j << "): ";
			cin >> array[i][j];
		}
	}
} // end of getData()
// =====================================================================






// ====== displayArray =================================================
// This function displays the contents of a two-dimensional array in
// a formatted table.
// 
// Input:
// A two-dimensional array
// 
// Output:
// The array displayed in rows and columns
// =====================================================================
void displayArray(double array[][COLS])
{
	// Declaring constants
	const int COL_SIZE = 5;

	// Output array contents
	for (int i = 0; i < ROWS; i++)
	{
		for (int j = 0; j < COLS; j++)
		{
			//Evenly space using COL_SIZE
			cout << setw(COL_SIZE) << array[i][j];
		}

		cout << endl;
	}
} // end of displayArray()
// =====================================================================

/* ===================== Output ========================================
Enter number at (0,0): 101
Enter number at (0,1): 304
Enter number at (0,2): 295
Enter number at (0,3): 28
Enter number at (1,0): 39
Enter number at (1,1): 1
Enter number at (1,2): 294
Enter number at (1,3): 7894
Enter number at (2,0): 2
Enter number at (2,1): 3
Enter number at (2,2): 4
Enter number at (2,3): 194

  101  304  295   28
   39    1  294 7894
	2    3    4  194
=======================================================================*/