// File: Presidents.h
#pragma once

#include <string>
using namespace std;

class Presidents
{
private:
    int number;    // President's number (e.g. 1, 2, 3...)
    string name;   // President's full name
    string quote;  // A famous quote from the president

public:
    Presidents();           // Default Constructor
    ~Presidents();          // Destructor

    // Setters
    void setNumber(int n);
    void setName(string n);
    void setQuote(string q);

    // Display
    void displayPresidents();
};
