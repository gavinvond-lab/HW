// File: Cat.cpp
#include "Cat.h"
#include <iostream>

using namespace std;

// ====== Default Constructor ===========================================
Cat::Cat()
{
    weight = 0;
    color = {};
};

// ====== Destructor ====================================================
Cat::~Cat() {};

// ====== Setters =======================================================
void Cat::setWeight(double w)
{
    weight = w;
}

void Cat::setColor(string c)
{
    color = c;
}

// ====== displayInfo ===================================================
// Outputs the cat's weight and color to the screen.
// =====================================================================
void Cat::displayInfo()
{
    cout << "This cat weighs " << weight << " pounds and is " << color << "." << endl;
}

// ====== meow ==========================================================
// Outputs a meow to the screen.
// =====================================================================
void Cat::meow() {
    cout << "MEOW!" << endl;
}