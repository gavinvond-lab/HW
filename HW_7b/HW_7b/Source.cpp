// Attached: HW_7b
// File: Source.cpp
// ==============================================================================
//
// Programmer: Gavin Bond
// Class: CS 1B
// Instructor: Med Mogasemi
//
// ==============================================================================
// Program: Cats
// ==============================================================================
// Description:
// The program prompts the user to describe three cats by weight and color,
// stores the data in Cat objects, then displays each cat's info and
// has each cat meow.
// ==============================================================================
// ==============================================================================
#include <iostream>
#include <string>
#include "Cat.h"

using namespace std;

// ====== main =========================================================
//
// =====================================================================
int main()
{
    // Declare three Cat objects
    Cat Fluffy{};
    Cat Tom{};
    Cat Kitty{};

    // Variables to temporarily hold user input
    double weight{};
    string color{};

    cout << "So you have three cats..." << endl << endl;

    // Collect Fluffy's info
    cout << "Describe Fluffy. What does she weigh? ";
    cin >> weight;
    cin.ignore();
    Fluffy.setWeight(weight);

    cout << "What color is she? ";
    getline(cin, color);
    Fluffy.setColor(color);

    // Collect Tom's info
    cout << "\nDescribe Tom. What does he weigh? ";
    cin >> weight;
    cin.ignore();
    Tom.setWeight(weight);

    cout << "What color is he? ";
    getline(cin, color);
    Tom.setColor(color);

    // Collect Kitty's info
    cout << "\nDescribe Kitty. What does she weigh? ";
    cin >> weight;
    cin.ignore();
    Kitty.setWeight(weight);

    cout << "What color is she? ";
    getline(cin, color);
    Kitty.setColor(color);

    // Display each cat's weight and color
    cout << endl;
    cout << "Fluffy "; Fluffy.displayInfo();
    cout << "Tom ";   Tom.displayInfo();
    cout << "Kitty "; Kitty.displayInfo();

    // Have each cat meow
    cout << endl;
    cout << "Fluffy says: "; Fluffy.meow();
    cout << "Tom says: ";   Tom.meow();
    cout << "Kitty says: "; Kitty.meow();

    return 0;

} // end of main
// =====================================================================

/*========================== OUTPUT =====================================
So you have three cats...

Describe Fluffy. What does she weigh? 4
What color is she? brown

Describe Tom. What does he weigh? 9
What color is he? orange

Describe Kitty. What does she weigh? 5
What color is she? white

Fluffy This cat weighs 4 pounds and is brown.
Tom This cat weighs 9 pounds and is orange.
Kitty This cat weighs 5 pounds and is white.

Fluffy says: MEOW!
Tom says: MEOW!
Kitty says: MEOW!

*/