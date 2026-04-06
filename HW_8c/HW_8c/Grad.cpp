#include "Grad.h"
#include <iostream>

Grad::Grad(int ID, string n, int u, string d)
	: Student(ID, n, u)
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
	cout << "ID: " << id << endl;
	cout << "Name: " << name << endl;
	cout << "Units: " << units << endl;
	cout << "Degree: " << degree << endl;
}