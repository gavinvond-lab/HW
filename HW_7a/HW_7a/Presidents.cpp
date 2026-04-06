// File: Presidents.cpp
#include "Presidents.h"
#include <iostream>
using namespace std;

// Helper function prototype
string getSuffix(int num);

// ====== Default Constructor ===========================================
Presidents::Presidents() {
	number = 0;
	name = "";
	quote = "";
}

// ====== Destructor ====================================================
Presidents::~Presidents() {}

// ====== Setters =======================================================
void Presidents::setNumber(int n) {
	number = n;
}

void Presidents::setName(string n) {
	name = n;
}

void Presidents::setQuote(string q) {
	quote = q;
}

// ====== displayPresidents =============================================
// Outputs the president's name, ordinal number, and quote.
// Uses getSuffix() to attach the correct suffix (st, nd, rd, th).
// =====================================================================
void Presidents::displayPresidents() {
	cout << name << ", " << number << getSuffix(number) << " president, said:" << endl;
	cout << "    \"" << quote << "\"" << endl;
}

// ====== getSuffix =====================================================
// Returns the correct ordinal suffix for a given integer.
// Handles the 11th, 12th, 13th edge cases before checking
// the last digit for st, nd, rd, or th.
//
// Input:
// An integer representing the president's number
//
// Output:
// A string containing the appropriate suffix
// =====================================================================
string getSuffix(int num)
{
	int numM100;

	numM100 = num % 100;

	// Handle 11th, 12th, 13th edge cases
	if (numM100 < 20 && numM100 > 10)
	{
		return "th";
	}
	// Assign suffix based on last digit
	switch (num % 10)
	{
	case 1: return "st";
		break;

	case 2: return "nd";
		break;

	case 3: return "rd";
		break;

	default: return "th";
	}

} // end of getSuffix()
// =====================================================================