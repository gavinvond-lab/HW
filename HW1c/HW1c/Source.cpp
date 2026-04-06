// Attached: HW_1
// File: HW_1c.pdf
// ==============================================================================
// 
// Programmer: Gavin Bond
// Class: CS 1B
// Instructor: Med Mogasemi
// 
// ==============================================================================
// Program: Sales Agent Monthly Pay Caclculator
// ==============================================================================
// Description:
// This program takes the users ID, name, and GPA then displays a formatted table
// with each of them
// ==============================================================================
// ==============================================================================
#include "Header.h"

// ====== main ===========================================================
//
// =======================================================================
int main()
{
	//Declaring variables
	int    ID{};
	string name{};
	float  gpa{};

	//Prompt user for their record
	getRecord(ID, name, gpa);

	//Clear console
	system("cls");

	//Output student record
	displayRecord(ID, name, gpa);

	return 0;

} // end of main
// =======================================================================





// ====== getRecord ===========================================================
// This function takes student ID, name, and gpa from the user and pass them
// to main by reference
// 
// Iput:
// Student ID, name, and gpa determined by user
// 
// Output:
// User-provided ID, name and gpa passed to main().
// ============================================================================
void getRecord(int& studentID, string& name, float& gpa)
{
	//Main prompt
	cout << "Enter a student record:\n";

	//ID prompt
	cout << "ID:  ";
	cin >> studentID;
	cin.ignore(10000, '\n');

	//Name prompt
	cout << "NAME:  ";
	getline(cin, name);

	//GPA prompt
	cout << "GPA:  ";
	cin >> gpa;

} // end of get record
// =======================================================================





// ====== displayRecord =======================================================
// This function takes student ID, name, and gpa from the user and displays them
// as a table
// 
// Iput:
// Student ID, name, and gpa from main().
// 
// Output:
// Displays table of student record to user.
// ============================================================================
void displayRecord(int studentID, string name, float gpa)
{
	//Declare constants for setw sizes
	const int COL_1_SIZE = 5;
	const int COL_2_SIZE = 10;

	//Display Header
	cout << "STUDENT RECORD\n\n";

	//Display Table
	cout << left  << setw(COL_1_SIZE) << "ID:"
		 << right << setw(COL_2_SIZE) << studentID << endl;
	cout << left  << setw(COL_1_SIZE) << "NAME:"
		 << right << setw(COL_2_SIZE) << name      << endl;
	cout << left << setw(COL_1_SIZE) << "GPA:"
		 << right << setw(COL_2_SIZE) << gpa       << endl;

} // end of getRecord()
// =======================================================================

/* =========================== Output ====================================
Enter a student record:
ID:  12345
NAME:  Tom Lee
GPA:  3.5

(screen clears)

STUDENT RECORD

ID:       12345
NAME:   Tom Lee
GPA:        3.5
======================================================================= */