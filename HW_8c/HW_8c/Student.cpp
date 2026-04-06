#include "Student.h"
#include "Student.h"
#include <iostream>
using namespace std;

Student::Student()
{
    id = 0;
    units = 0;
    name = "";
}

Student::Student(int ID, string n, int u)
{
    id = ID;
    units = u;
    name = n;
}

Student::~Student() {}

void Student::setID(int ID)
{
    id = ID;
}

void Student::setUnits(int u)
{
    units = u;
}

void Student::setName(string n)
{
    name = n;
}
