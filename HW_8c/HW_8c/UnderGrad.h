#pragma once
#include "Student.h"
class UnderGrad : public Student
{
	string level;

public:
	UnderGrad(int ID, string n, int u, string l);
	~UnderGrad();

	void displayRecord() const;
};


