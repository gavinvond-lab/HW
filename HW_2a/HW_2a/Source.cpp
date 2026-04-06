// Attached: HW_2
// File: HW_2a.cpp
// ==============================================================================
// 
// Programmer: Gavin Bond
// Class: CS 1B
// Instructor: Med Mogasemi
// 
// ==============================================================================
// Program: C-String Name Combiner
// ==============================================================================
// Description:
// The program takes a user's age and last name and displays a message to the
// user with their full name and age.
// ==============================================================================
// ==============================================================================
#include <iostream>
using namespace std;

// function prototypes
void displayInfo(int age, char fullName[]);
void cstringCombineWspace(char newStr[], char str1[], char str2[]);

// ====== main =========================================================
//
// =====================================================================
int main()
{
	// Declaring constants
	const int FIRST_NAME_SIZE = 10;
	const int LAST_NAME_SIZE = 10;
	const int FULL_NAME_SIZE = 21;

	// Declaring variables
	char firstName[FIRST_NAME_SIZE] = "Soul";
	char lastName[LAST_NAME_SIZE]{};
	char fullName[FULL_NAME_SIZE]{};

	int age{};

	// Prompt user for age
	cout << "Enter your age:  ";
	cin >> age;
	cin.ignore(10000, '\n');

	// Prompt user for last name
	cout << "Enter your last name:  ";
	cin.getline(lastName, LAST_NAME_SIZE);

	// Combine first and last name into full name
	cstringCombineWspace(fullName, firstName, lastName);

	cout << endl;

	// Display user information
	displayInfo(age, fullName);

	return 0;
} // end of main
// =====================================================================





// ====== displayInfo ==================================================
// This function displays a greeting message that includes the user's
// full name and age.
// 
// Input:
// User's age and full name
// 
// Output:
// A greeting message displayed to the terminal
// =====================================================================
void displayInfo(int age, char fullName[])
{
	cout << "Hello " << fullName << ". "
		<< "Your are " << age << " years old.";
} // end of displayInfo()
// =====================================================================





// ====== cstringCombineWspace ========================================
// This function combines two C-strings into a new string with a space
// between them.
// 
// Input:
// Two C-strings to be combined
// 
// Output:
// A new C-string containing both strings separated by a space
// =====================================================================
void cstringCombineWspace(char newStr[], char str1[], char str2[])
{
	// Declaring index variables
	int newStrIndex = 0;
	int str2Index = 0;

	// Copy first string into new string
	while (str1[newStrIndex] != '\0')
	{
		newStr[newStrIndex] = str1[newStrIndex];
		newStrIndex++;
	}

	// Add space between names
	newStr[newStrIndex] = ' ';
	newStrIndex++;

	// Copy second string into new string
	while (str2[str2Index] != '\0')
	{
		newStr[newStrIndex] = str2[str2Index];
		newStrIndex++;
		str2Index++;
	}

	newStr[newStrIndex] = '\0';
} // end of cstringCombineWspace()
// =====================================================================

/* ======================= Output ======================================
Enter your age:  18
Enter your last name:  Bond

Hello Soul Bond. Your are 18 years old.
======================================================================*/