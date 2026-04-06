// Attached: HW_1
// File: HW1_e.pdf
// ==============================================================================
// 
// Programmer: Gavin Bond
// Class: CS 1B
// Instructor: Med Mogasemi
// 
// ==============================================================================
// Program: Login Verifier
// ==============================================================================
// Description:
// User inputs an ID and Password. The program checks that these are correct
// based on the stored ID an Password in the login text file
// ==============================================================================
// ==============================================================================
#include <fstream>
#include <iostream>
#include <string>
using namespace std;

// function prototypes
void getLogin(string& ID, int& PW);
bool validateLogin(string ID, int PW);
void showResult(bool validity);

// ====== main =======================================================================
//
// ===================================================================================
int main()
{
	//Declaring variables
	string name{};
	int    password{};
	bool   validity{};

	//Extract Login from file
	getLogin(name, password);

	//Check validity
	validity = validateLogin(name, password);

	//Display Result
	showResult(validity);

	return 0;
} // end of main
// ===================================================================================





// ====== getLogin ===================================================================
// This function prompts the user for their ID and PW then returns them to main().
// 
// Input:
// Identifier and password determined by the user
// 
// Output:
// User-provided identifier and password
// ===================================================================================
void getLogin(string& ID, int& PW)
{
	//Prompt for ID
	cout << "Enter your ID:  ";
	cin  >> ID;

	//Prompt for PW
	cout << "Enter your PW:  ";
	cin  >> PW;
}// end of login
// ===================================================================================






// ====== validateLogin ==============================================================
// This function takes in the users' ID and PW then compares them to the real values of
// for ID and PW store in the login text file. 
// 
// Input:
// Identifier and password from main()
// 
// Ouput:
// The validity of the ID and PW as a boolean
// ===================================================================================
bool validateLogin(string ID, int PW)
{
	//Declaring variables
	string realID;
	int realPW;

	bool validity = false;

	//Declare input file variable
	ifstream fin;

	//Open file
	fin.open("login.txt");

	//input first line of file into ID
	fin >> realID;

	//input second line of file into PW
	fin >> realPW;

	//Close file
	fin.close();

	//Check if user ID matches real ID
	if (ID == realID)
	{
		if (PW == realPW)
		{
			validity = true;
		}
	}

	return validity;
}
// ===================================================================================





// ====== showResult =================================================================
// This function gets validity from main() and displays output to user.
// 
// Input:
// validity from main().
// 
// Output:
// Displays the result for validity to user.
// ===================================================================================
void showResult(bool validity)
{
	if (validity)
	{
		cout << "Valid.";
	}
	else
	{
		cout << "Invalid.";
	}
}
// ===================================================================================

/* =============================== Output ============================================
Enter your ID:  tommy
Enter your PW:  12345
Valid.
=================================================================================== */
