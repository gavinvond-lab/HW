// Attached: HW_1
// File: HW1_d.pdf
// ==============================================================================
// 
// Programmer: Gavin Bond
// Class: CS 1B
// Instructor: Med Mogasemi
// 
// ==============================================================================
// Program: Swimming Pool Volume Calculator
// ==============================================================================
// Description:
// User inputs the width, length, and depth of a swimming pool and checks that 
// they are valid. The program then calculates and outputs volume.
// ==============================================================================
// ==============================================================================
#include <iostream>
#include <iomanip>
using namespace std;

// function prototypes
void getDimensions(float& width, float& length, float& depth);
bool areValid(float width, float length, float depth);
float calcVolume(float width, float length, float depth);
void displayVolume(float volume);

// ====== main =========================================================
//
// =====================================================================
int main()
{
	//Declaring variables
	float width{};
	float length{};
	float depth{};
	float volume{};

	bool validDimensions{};

	//Loop until dimensions are valid 
	do
	{

		//Get dimensions of swimming pool
		getDimensions(width, length, depth);

		validDimensions = areValid(width, length, depth);

		if (!validDimensions)
		{
			cout << "Your dimensions are invalid\n\n";
		}
	}
	while (!validDimensions);

	//Calculate Volume
	volume = calcVolume(width, length, depth);

	cout << endl;
	displayVolume(volume);

	return 0;
} // end of main
// =====================================================================





// ====== getDimensions ================================================
// This function prompts the user to enter three dimensions of a swimming
// pool, width, length and depth.
// 
// Input:
// Width, length, and depth determined by the user
// 
// Output:
// User-provided width, lenght, and depth returned to main()
// =====================================================================
void getDimensions(float& width, float& length, float& depth)
{
	//Prompt user for dimensions and read
	cout << "Width:  ";
	cin  >> width;

	cout << "Length:  ";
	cin  >> length;

	cout << "Depth:  ";
	cin  >> depth;

} //end of getDimensions()




// ====== areValid =====================================================
// This function takes in the three dimensions of a pool and deterimines 
// if they are valid.
//      
//      Valid Dimension:
//			width - greater than 5 feet and less than 20 feet.
//			length - greater than 5 and less than 100 feet.
//			depth - greater than 1 and less than 12
// 
// Input:
// Width, length, and depth from main().
// 
// Output:
// The validity of dimensions returned to main() as a boolean.
// =====================================================================
bool areValid(float width, float length, float depth)
{
	bool validDimensions{};
	
	validDimensions = (width >= 5 && width <= 20) && // Between 5 and 20
					  (length >= 5 && length <= 100) && //Between 5 and 100
					  (depth >= 1 && depth <= 12); // Between 1 and 12

	return validDimensions;
	
} // end of areValid()
// =====================================================================





// ====== calcVolume ===================================================
// This function takes in the dimensions of the pool, then calculates and
// returns the volume of the pool
// 
// Input:
// Width, length, and depth from main().
// 
// Ouput:
// The volume of the swiming pool is returned to main().
// =====================================================================
float calcVolume(float width, float length, float depth)
{
	return (width * length * depth);
} // end of calcVolume
// =====================================================================





// ====== displayVolume ================================================
// This function takes in the volume and displays it as a message
// 
// Input:
// Volume of the pool from main().
// 
// Output:
// Displays volume message in terminal
// =====================================================================
void displayVolume(float volume)
{
	//Set Ouput manipulators
	cout << fixed << setprecision(0);

	//Ouput Volume
	cout << "The volume is " << volume << " feet.";
} // end of displayVolume
// =====================================================================

/* ========================== Output ===================================
Width:  5000
Length:  12
Depth:  30
Your dimensions are invalid

Width:  12
Length:  22
Depth:  8

The volume is 2112 feet.
======================================================================*/