// File: Cat.h
#pragma once

#include <string>
using namespace std;

class Cat
{
private:
    double weight; // Cat's weight in pounds
    string color;  // Cat's color

public:

    Cat();   // Default Constructor
    ~Cat();  // Destructor

    // Setters
    void setWeight(double w);
    void setColor(string c);

    // Display
    void displayInfo();
    void meow();
};