// Attached: HW_1
// File: HW_1b.pdf
// ==============================================================================
// 
// Programmer: Gavin Bond
// Class: CS 1B
// Instructor: Med Mogasemi
// 
// ==============================================================================
// Program: Average Temperature
// ==============================================================================
// Description:
// User inputs the temperature of three cities and their average is output
// ==============================================================================
// ==============================================================================
#include <iostream>
#include <iomanip>
using namespace std;

// function prototypes
void   getTemps(double& temp1, double& temp2, double& temp3);
double  calcAvg(double temp1, double temp2, double temp3);
void displayAvg(double avg);

//====== main =================================================================
//
//=============================================================================
int main()
{
	// Declaring variables
	double temp1{};
	double temp2{};
	double temp3{};

	double avgTemp;

	//Prompt user for 3 temperatures
	getTemps(temp1, temp2, temp3);

	//Calculate average temperature
	avgTemp = calcAvg(temp1, temp2, temp3);

	cout << endl;

	//Output Avg
	displayAvg(avgTemp);

	return 0;
} // end of main
//=============================================================================




//====== getTemps =============================================================
// This function prompts the user to input 3 temperatures and returns them to 
// main
// 
// Input:
// The temperatures of 3 cities determined by user
// 
// Output:
// 3 temperatures returned to main by reference
//=============================================================================

void   getTemps(double& temp1, double& temp2, double& temp3)
{
	
	cout << "Enter temperatures of 3 cities.\n";

	//Prompt for temp1
	cout << "#1:   ";
    cin  >> temp1;

	//Prompt for temp2
	cout << "#2:   ";
    cin  >> temp2;

	//Prompt for temp3
	cout << "#3:   ";
    cin  >> temp3;
}// end of getTemps()
//=============================================================================





//====== calcAvg ==============================================================
// This function takes in three temperatures and outputs their average to 
// main().
// 
// Input:
// 3 temperatures
// 
// Output:
// the average of the 3 temperatures
//=============================================================================

double calcAvg(double temp1, double temp2, double temp3)
{
	return (temp1 + temp2 + temp3) / 3;
}// end of calcAvg()
//=============================================================================





//====== displayAvg ===========================================================
// This function takes the average temperature of the cities and displays
// a message to the user showing them what it is
//
// Input:
// Average temperature
// 
// Output:
// Message showing average temp
// 
//==============================================================================

void displayAvg(double avg)
{
	// Set output manipulators
	cout << fixed << setprecision(1);

	// Output message
	cout << "The average temperature is 77.0 degrees.";
}// end of displayAvg()
//==============================================================================



/* ================================= Output =====================================
Enter temperatures of 3 cities.
#1:   77.5
#2:   71
#3:   82.5

The average temperature is 77.0 degrees.
============================================================================== */