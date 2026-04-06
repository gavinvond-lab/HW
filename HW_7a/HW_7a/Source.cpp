// Attached: HW_7
// File: Source.cpp
// ==============================================================================
//
// Programmer: Gavin Bond
// Class: CS 1B
// Instructor: Med Mogasemi
//
// ==============================================================================
// Program: Presidents
// ==============================================================================
// Description:
// The program prompts the user to enter information about 3 presidents,
// then displays each president's name, number, and a famous quote.
// ==============================================================================
// ==============================================================================
#include <iostream>
#include <string>
#include "Presidents.h"

using namespace std;

// Function prototype
void getPresident(Presidents& president);

// ====== main =========================================================
//
// =====================================================================
int main()
{
    // Array to hold 3 president objects
    Presidents presidents[3]{};

    // Collect info for each president
    for (int i = 0; i < 3; i++)
    {
        getPresident(presidents[i]);
        cout << endl << endl;
    }

    // Display all 3 presidents and their quotes
    cout << "\nThe presidents are:" << endl;
    for (int i = 0; i < 3; i++)
    {
        presidents[i].displayPresidents();
    }

    return 0;

} // end of main
// =====================================================================

// ====== getPresident =================================================
// Prompts the user to enter a president's number, name, and quote,
// then stores the data in the Presidents object passed by reference.
//
// Input:
// A Presidents object passed by reference
//
// Output:
// The Presidents object is populated with user input
// =====================================================================
void getPresident(Presidents& president)
{
    int num;
    string name, quote;

    // Read president number (use ignore to clear newline before getline calls)
    cout << "Enter the president's number: ";
    cin >> num;
    cin.ignore();
    president.setNumber(num);

    cout << "Enter his name: ";
    getline(cin, name);
    president.setName(name);

    cout << "Enter his quote: ";
    getline(cin, quote);
    president.setQuote(quote);

} // end of getPresident()
// =====================================================================

/*================================OUTPUT======================================
Enter the president's number: 37
Enter his name: Richard Nixon
Enter his quote: I am not a crook


Enter the president's number: 45
Enter his name: Donald Trump
Enter his quote: Is our country still spendy money on the GLOBAL WARMING HOAX?


Enter the president's number: 42
Enter his name: Bill Cinton
Enter his quote: I did not have sexual relations with that woman.



The presidents are:
Richard Nixon, 37th president, said:
    "I am not a crook"
Donald Trump, 45th president, said:
    "Is our country still spendy money on the GLOBAL WARMING HOAX?"
Bill Cinton, 42nd president, said:
    "I did not have sexual relations with that woman."
*/