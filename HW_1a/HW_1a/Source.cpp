// Attached: HW_1
// File: HW_1a.pdf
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
// User inputs monthly sales amount of a sales person. The sales person's
// commission is calculated. Finaly, a table with their monthly pay based on
// their commission earned is displayed
// ==============================================================================
// ==============================================================================

#include <iostream>
#include <iomanip>
using namespace std;

// Function prototypes;
double getSalesAmt();
double calcCommission(double salesAmt);
double calcPay(double commission, double salary);
void   displayPay(double salesAmt, double commission, double salary, double pay);

//=== main ======================================================================
//
//===============================================================================
int main()
{
// Declaring constant
	const double SALARY = 2500;

// Declaring variables
	double salesAmt{};
	double commission{};
	double totPay{};

	char repeatChoice{}; //Whether or not a the user wants to repeat the program

// loop until user inputs no
	do
	{
		// function used to return monthly sales amount from user.
		salesAmt = getSalesAmt();

		// function used to calculate commsission based of montly sales amount
		commission = calcCommission(salesAmt);

		// function used to calculate totaly monthly pay based on all inconme
		totPay = calcPay(commission, SALARY);

		// Ouput

			cout << endl;

			// function to display table of important monthly values
			displayPay(salesAmt, commission, SALARY, totPay);

			cout << endl;

		//Prompt user for repeat
		cout << "Do it again? (Y/N)  ";
		cin >> repeatChoice;
		cin.ignore(10000, '\n');

		cout << endl << endl;

	} while (repeatChoice == 'y' || repeatChoice == 'Y');

	

	return 0;
} // end of main()
// ==============================================================================




// ====== getSalesAmt ===========================================================
// This function prompts the user to input a montly sales amount and checks it is
// at least 0. It then returns the sales amount to main.
// 
// Input:
// The monthly sales amount of a sales person.
// 
// Output:
// An error-checked version of that monthly sales amount returned to main()/
// ==============================================================================

double getSalesAmt()
{
	//Declaring variables
	double salesAmt{};

	//Prompt user for sales amount
	cout << "Enter monthly sales amount: ";
	cin >> salesAmt;

	if (salesAmt < 0)
	{
		cout << "Please enter a monthly sales amount of atleast zero: ";
		cin >> salesAmt;
	}

	return salesAmt;
}   // end of getSalesAmt()
// ==============================================================================




// ====== calcCommission ========================================================
// This funciton calculates the commission of a salesperson based of their total
// sales and out puts it to main(). The commission is as follows:
//               
//                 > $50,000 ---> 2%
//                 Between $25,000 annd $50,000 ---> 1.5%
//                 < $25,000 ---> 0%
// 
// Input:
// The monthly sales amount of a salesperson
//  
// Output:
// The commission of the person
// ==============================================================================
double calcCommission(double salesAmt)
{
	//Declaring variables
	double commission{};

	// Determine whether salary is between 25000 and 50000, below, or above
	if (salesAmt > 50000)
	{
		commission = salesAmt * 0.02;
	}
	else if (salesAmt >= 25000)
	{
		commission = salesAmt * 0.015;
	}
	else
	{
		commission = 0;
	}

	return commission;
}   //end of calcCommission()
// ==============================================================================




// ======= calcPay ==============================================================
// This function calaculates total monthly pay based on salary and commission
// 
// input:
// monthly salary of salesperson and monthly commission
// 
// output:
// the total montly pay of salesperson
// ==============================================================================
double calcPay(double commission, double salary)
{
	return commission + salary;
}   // end of calcPay()
// ==============================================================================





// ======= displayPay ============================================================
// This function outputs a table which neatly displays important monthly income
// information
// 
// input:
// the monthly sales amount, commission, salary, and total pay
// 
// output:
// Displays table to user
// ==============================================================================
void displayPay(double salesAmt, double commission, double salary, double pay)
{
	//Declare constants for setw sizes
	int COL_1_SIZE = 17; // size of collumn 1
	int COL_2_SIZE = 9;  // size of collume 2

	//Set output manipulators
	cout << fixed << setprecision(2);

	//Output Monthly Sales row
	cout << left  << setw(COL_1_SIZE) << "Monthly Sales:" << "$"
		 << right << setw(COL_2_SIZE) << salesAmt         << endl;

	//Output Commission row
	cout << left  << setw(COL_1_SIZE) << "Commission:" << "$"
		 << right << setw(COL_2_SIZE) << commission    << endl;

	//Output Base Pay row
	cout << left  << setw(COL_1_SIZE) << "Base Pay:" << "$"
		 << right << setw(COL_2_SIZE) << salary    << endl;

	//Output Total Pay row
	cout << left  << setw(COL_1_SIZE) << "Total Pay:" << "$"
		 << right << setw(COL_2_SIZE) << pay          << endl;
}  // end of displayPay();
// ==============================================================================

/* ========================== Output ============================================
Enter monthly sales amount: 52000

Monthly Sales:   $ 52000.00
Commission:      $  1040.00
Base Pay:        $  2500.00
Total Pay:       $  3540.00

Do it again? (Y/N)  y


Enter monthly sales amount: 60000

Monthly Sales:   $ 60000.00
Commission:      $  1200.00
Base Pay:        $  2500.00
Total Pay:       $  3700.00

Do it again? (Y/N)  N
*/
