// Attached: HW_2
// File: HW_2b.cpp
// ==============================================================================
// 
// Programmer: Gavin Bond
// Class: CS 1B
// Instructor: Med Mogasemi
// 
// ==============================================================================
// Program: Student ID Search
// ==============================================================================
// Description:
// The program stores a list of student ID numbers in an array. The user
// inputs an ID number, and the program searches the array to determine
// whether the ID exists and outputs its index if found.
// ==============================================================================
// ==============================================================================
#include <iostream>
using namespace std;

// ====== main =========================================================
//
// =====================================================================
int main()
{
	// Declaring constants
	const int TOTAL_ID_NUMBERS = 5;

	// Declaring variables
	int idNumbers[5] = { 12345, 54321, 11223, 33211, 44411 };
	int studentID{};
	int index{};

	// Prompt user for student ID
	cout << "Please enter your student ID:  ";
	cin >> studentID;

	// Search array for matching ID
	while (index < TOTAL_ID_NUMBERS && idNumbers[index] != studentID)
	{
		index++;
	}

	// Determine whether ID was found
	if (index == TOTAL_ID_NUMBERS)
	{
		cout << "Your ID is not in the list.";
	}
	else
	{
		cout << "Your ID is at index " << index << ".";
	}

	return 0;
} // end of main
// =====================================================================

/* ========================== Output ===================================
Please enter your student ID:  11223
Your ID is at index 2.
======================================================================*/
