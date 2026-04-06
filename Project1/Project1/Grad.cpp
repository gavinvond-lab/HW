#include "Grad.h"
#include <iostream>

Grad::Grad(int ID, string n, int u, string d)
:	Student(ID, n, u)
{
	degree = d;
}

Grad::~Grad() {}

void Grad::setDegree(string d)
{
	degree = d;
}

void Grad::displayRecord() const
{
	Student::displayRecord();
	cout << "Degree: " << degree << endl;

}