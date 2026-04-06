// Attached: HW_6
// File: HW_6bc.cpp
// ==============================================================================
//
// Programmer: Gavin Bond
// Class: CS 1B
// Instructor: Med Mogasemi
//
// ==============================================================================
// Program: Read and Write Text Files
// ==============================================================================
// Description:
// The program reads numbers from a text file (data.txt) and writes them
// to an output file (results.txt), then prompts the user to enter 3 more
// numbers and appends them to results.txt.
// ==============================================================================
// ==============================================================================
#include <iostream>
#include <fstream>
using namespace std;

// ====== main =========================================================
//
// =====================================================================
int main()
{
    // Open data.txt for reading and results.txt for writing
    fstream infile("data.txt", ios::in);
    fstream outfile("results.txt", ios::out);

    // Declare variable to hold each number read from file
    int number;

    // Check if input file opened successfully - exit if not
    if (infile.fail())
    {
        cout << "File did not open\n";
        return 1;
    }

  
    // Display header
    cout << "Here are the numbers in the file:\n";

    // Read each number from data.txt until end-of-file is reached
    while (!infile.eof())
    {
        infile >> number;       // Read one number from data.txt
        cout << number << endl; // Display it to the screen
        outfile << number << endl; // Write it to results.txt
    }

    cout << "The data has been written to the file\n";

    // Done reading and writing - close both streams
    infile.close();
    outfile.close();

    // Reopen results.txt in append mode so existing data is not overwritten
    fstream appendFile("results.txt", ios::out | ios::app);

    // Prompt user to enter 3 more numbers, then append each one to results.txt
    cout << "Enter 3 more numbers:\n";
    for (int i = 0; i < 3; i++)
    {
        cin >> number;              
        appendFile << number << endl; 
    }

    cout << "The numbers have been written (appended) to results.txt\n";

    // Close append stream before exiting
    appendFile.close();
    return 0;

} // end of main
// =====================================================================

/* ====================== Output =======================================

Here are the numbers in the file:
3
4
5
The data has been written to the file
Enter 3 more numbers:
1
12
123
The numbers have been written (appended) to results.txt

---------------------------------------------------------
results.txt:
3
4
5
1
12
123

=======================================================================*/