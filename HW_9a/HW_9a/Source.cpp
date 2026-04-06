// Attached: HW_9b
// File: HW_9b.pdf
// ==============================================================================
// 
// Programmer: Gavin Bond
// Class: CS 1B
// Instructor: Med Mogasemi
// 
// ==============================================================================
// Program: Character Analyzer
// ==============================================================================
// Description:
// The program prompts the user to enter a character and determines
// whether it is alphabetic or alphanumeric. It also determines whether
// the character is uppercase or lowercase and displays the converted
// version. The program repeats until the user chooses to stop.
// ==============================================================================
// ==============================================================================
#include <iostream>
#include <cctype>
using namespace std;

// ====== main =========================================================
//
// =====================================================================
int main()
{
	// Declaring variables
	char character{};
	char repeatChoice{};

	// Repeat program loop
	do
	{
		//Clear screen
		system("cls");

		// Prompt user for character
		cout << "Enter a character: ";
		cin.get(character);

		//Clear input buffer
		cin.ignore(10000, '\n');

		// Check if character is alphabetic
		if (isalpha(character))
		{
			cout << "Character is an alphanumeric chaaracter.\n";
		}
		else
		{
			cout << "Character is not an alphanumeric chaaracter.\n";
		}

		// Check if character is alphanumeric
		if (isalnum(character))
		{
			cout << "Character is an alphabetic chaaracter.\n";
		}
		else
		{
			cout << "Character is not an alphabetic chaaracter.\n";
		}

		// Determine case and display converted version
		if (islower(character))
		{
			cout << "The character is lowercase.\n";
			cout << "It looks like this in uppercase: ";

			//static cast so outputs as character
			cout << static_cast<char>(toupper(character));
		}
		else
		{
			cout << "The character is uppercase.\n";
			cout << "It looks like this in lowercase: ";

			//static cast so outputs as character
			cout << static_cast<char>(tolower(character));
		}

		cout << endl;

		// Prompt for repeat
		cout << "Do it again (Y/N)? ";
		cin.get(repeatChoice);

		//Clear input buffer
		cin.ignore(10000, '\n');

	} while (toupper(repeatChoice) == 'Y'); //repeat until character doesn't input y

	return 0;
} // end of main
// =========================================================================================

/* ============================== Output ===================================================
Enter a character: n
Character is an alphanumeric chaaracter.
Character is an alphabetic chaaracter.
The character is lowercase.
It looks like this in uppercase: N
Do it again (Y/N)? y

(screen clear)

Enter a character: M
Character is an alphanumeric chaaracter.
Character is an alphabetic chaaracter.
The character is uppercase.
It looks like this in lowercase: m
Do it again (Y/N)? n

==========================================================================================*/
