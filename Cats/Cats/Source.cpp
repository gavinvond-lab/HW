// Attached: HW_6
// File: HW_6d&e.cpp
// ==============================================================================
//
// Programmer: Gavin Bond
// Class: CS 1B
// Instructor: Med Mogasemi
//
// ==============================================================================
// Program: Binary File - Append and Read Cat Records
// ==============================================================================
// Description:
// The program writes 3 cat records to a binary file, appends a 4th cat
// record to the file, then reads and displays all four records using
// formatted column output.
// ==============================================================================
// ==============================================================================
#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

// Struct declaration
struct Cat
{
    char name[20];
    int  age;
};

// Function prototype
void getCat(Cat& cat);

// ====== main =========================================================
//
// =====================================================================
int main()
{
    // Declare cat object
    Cat cat;

    // Open binary file for writing
    fstream file("critters.bin", ios::out | ios::binary);

    // Prompt user and write 3 cat records to file
    cout << "Enter 3 cat records.\n";
    for (int i = 0; i < 3; i++)
    {
        cout << "Enter information about a cat:\n";
        getCat(cat);
        file.write(reinterpret_cast<char*>(&cat), sizeof(cat));
    }

    cout << "Record written to file.\n";

    // Close write stream before appending
    file.close();

    // Open binary file in append mode
    fstream appendFile("critters.bin", ios::binary | ios::app);

    // Prompt user and append 4th cat record to file
    cout << "\nEnter one more cat\n";
    getCat(cat);
    appendFile.write(reinterpret_cast<char*>(&cat), sizeof(cat));
    appendFile.close();

    // Open binary file for reading
    file.open("critters.bin", ios::in | ios::binary);
    file.seekg(0, ios::beg);

    // Read and display all 4 cat records
    cout << "\nHere is a list of all cats:\n";
    for (int i = 0; i < 4; i++)
    {
        file.read(reinterpret_cast<char*>(&cat), sizeof(cat));
        cout << setw(10) << left << cat.name
            << setw(5) << left << cat.age << "\n";
    }

    file.close();
    return 0;

} // end of main
// =====================================================================

// ====== getCat =======================================================
// This function prompts the user to enter information about a cat
// and stores it in the Cat struct passed by reference.
//
// Input:
// A Cat struct passed by reference
//
// Output:
// The Cat struct is filled with the user's input
// =====================================================================
void getCat(Cat& cat)
{
    // Prompt and read cat name
    cout << "NAME: ";
    cin.getline(cat.name, 20);

    // Prompt and read cat age
    cout << "AGE: ";
    cin >> cat.age;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

} // end of getCat()
// =====================================================================

/* ====================== Output =======================================
Enter 3 cat records.
Enter information about a cat:
NAME: Tom
AGE: 5
Enter information about a cat:
NAME: Fluffy
AGE: 3
Enter information about a cat:
NAME: Sweet Pea
AGE: 2
Record written to file.

Enter one more cat
NAME: Jasmin
AGE: 4

Here is a list of all cats:
Tom        5
Fluffy     3
Sweet Pea  2
Jasmin     4

Press any key to continue . . .
=======================================================================*/