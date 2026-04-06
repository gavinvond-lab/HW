#include "UnderGrad.h"
#include <iostream>
using namespace std;

UnderGrad::UnderGrad(int ID, string n, int u, string l)
: Student(ID, n, u)
{
    level = l;
}

UnderGrad::~UnderGrad() {}

void UnderGrad::displayRecord() const
{
    Student::displayRecord();
    cout << "Class: " << level << endl;
}
