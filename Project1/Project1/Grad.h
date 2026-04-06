#pragma once
#include "Student.h"

class Grad : public Student
{
	string degree;

public:
	Grad(int ID, string n, int u, string d);
	~Grad();

	void setDegree(string d);
	void displayRecord() const;
};

