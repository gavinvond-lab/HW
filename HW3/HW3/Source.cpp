// Attached: HW4
// File: HW4.pdf
// ==============================================================================
// 
// Programmer: Gavin Bond
// Class: CS 1B
// Instructor: Med Mogasemi
// 
// ==============================================================================
// Program: Tomorrow's Date Calculator
// ==============================================================================
// Description:
// The program prompts the user to enter today's date, validates the input,
// adds one day to the date, and displays tomorrow's date. The program
// repeats until the user chooses to stop.
// ==============================================================================
// ==============================================================================
#include <iostream>
#include <iomanip>
using namespace std;

// Structure declaration
struct Date
{
	//Data members
	int month;
	int day;
	int year;
};

// function prototypes
void getDate(Date& date);
bool isDateValid(Date date);
void addOneDay(Date& date);
void displayTomorrow(Date date);

// ====== main =========================================================
//
// =====================================================================
int main()
{
	// Declaring variables
	char repeatChoice{};
	Date today{};

	// Repeat program loop until user doesn't input y
	do
	{
		//Output header
		cout << "Enter today's date in the following order:\n"
			 << "   MM/DD/YYYY, (Month, Day, Year).\n\n";

		// Get valid date from user
		getDate(today);

		// Add one day to date
		addOneDay(today);

		// Display tomorrow's date
		displayTomorrow(today);
		cout << endl;

		// Prompt for repeat
		cout << "Do it again? (Y/N) ";
		cin.get(repeatChoice);
		cin.ignore(1000, '\n');

		//Clear screen
		system("cls");

	} while (repeatChoice == 'Y' || repeatChoice == 'y');
} // end of main
// =====================================================================





// ====== getDate ======================================================
// This function prompts the user to enter a date and continues to
// request input until a valid date is entered.
// 
// Input:
// Month, day, and year entered by the user
// 
// Output:
// A validated Date structure returned to main()
// =====================================================================
void getDate(Date& date)
{
	//Declaring and initializing valid input
	bool validInput{};

	do
	{
		// Prompt user for date components
		cout << "Month:  ";
		cin >> date.month;

		cout << "Day:  ";
		cin >> date.day;

		cout << "Year:  ";
		cin >> date.year;

		cout << endl;

		// Validate date
		validInput = isDateValid(date);

		if (!validInput)
		{
			cout << "Invalid entry. \n\n";
		}

	} while (!validInput);

	//Clear input buffer
	cin.ignore(1000, '\n');

} // end of getDate()





// =====================================================================

// ====== isDateValid ==================================================
// This function checks whether a date is valid based on simple
// constraints.
// 
// Input:
// A Date structure
// 
// Output:
// Boolean value indicating validity of the date
// =====================================================================
bool isDateValid(Date date)
{
	return (date.month > 0 && date.month < 13 && //Check if right month range
			date.day   > 0 && date.day < 31 &&   //Check if right date range
			date.year  > 2019);                  //Check if year is above 2019\

} // end of isDateValid()
// =====================================================================






// ====== addOneDay ====================================================
// This function increments a date by one day, adjusting the month and
// year when necessary.
// 
// Input:
// A Date structure
// 
// Output:
// Updated Date structure advanced by one day
// =====================================================================
void addOneDay(Date& date)
{
	// Increment day
	date.day++;

	// Check for month rollover
	if (date.day == 31)
	{
		date.month++;
		date.day = 1;
	}

	// Check for year rollover
	if (date.month == 13)
	{
		date.year++;
		date.month = 1;
	}
} // end of addOneDay()
// =====================================================================







// ====== displayTomorrow ==============================================
// This function displays tomorrow's date in MM/DD/YYYY format.
// 
// Input:
// A Date structure
// 
// Output:
// Formatted date displayed to the terminal
// =====================================================================
void displayTomorrow(Date date)
{
	//Change fill charecter to 0
	cout.fill('0');

	//Output message
	cout << "After adding one day to today's day, tomorrow is ";

	//Output date
	cout << setw(2) << date.month << '/'
		 << setw(2) << date.day << '/'
		 << date.year << ".\n";

} // end of displayTomorrow()
// =====================================================================
