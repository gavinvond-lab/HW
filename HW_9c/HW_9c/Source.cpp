// Attached: HW_9c
// File: HW_9.pdf
// ==============================================================================
// 
// Programmer: Gavin Bond
// Class: CS 1B
// Instructor: Med Mogasemi
// 
// ==============================================================================
// Program: Name getter
// ==============================================================================
// Description:
// This program gets both a user and a friend's name then outputs both of them
// along with their lenght
// ==============================================================================
// ==============================================================================
#include <iostream>
#include <string>
using namespace std;


// ====== main =========================================================
//
// =====================================================================
int main()
{
	//Declaring c_strings
	char firstName[20]{};
	char lastName[20]{};
	char fullName[40]{};

	//Declaring string
	string friendsName;

	//Prompt user for first name
	cout << "Enter your first name:  ";
	cin.getline(firstName, 20);

	//Prompt user for last name
	cout << "Enter your last name:  ";
	cin.getline(lastName, 20);

	//Copy first name to full name
	strcpy_s(fullName, firstName);

	//Add space
	strcat_s(fullName, " ");

	//Add last name
	strcat_s(fullName, lastName);

	//Output message with name
	cout << "How is your health, " << fullName << "?\n";

	//Output message with name length
	cout << "By the way, your full name has " << strnlen_s(fullName, 40) << " characters.\n";

	cout << endl << endl;

	//Prompt user for friends name
	cout << "Etner your friend\'s full name: ";
	getline(cin, friendsName);

	//Output message with name
	cout << "How is " << friendsName << " health, " << firstName << "?\n";

	//Output message with name length
	cout << "By the way, your friend\'s full name has " << friendsName.length() << " characters.\n";

	return 0;

}

/* ================================= OUTPUT ========================================================
Enter your first name:  Tom
Enter your last name:  Lee
How is your health, Tom Lee?
By the way, your full name has 7 characters.


Etner your friend's full name: Tiger Woods
How is Tiger Woods health, Tom?
By the way, your friend's full name has 11 characters.
===================================================================================================*/