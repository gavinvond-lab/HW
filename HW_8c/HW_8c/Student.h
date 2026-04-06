#pragma once
#include <string>
using namespace std;

class Student
{
protected:
	int id;
	int units;
	string name;

public:
	Student();
	Student(int ID, string n, int u);
	virtual ~Student();

	void setID(int ID);
	void setUnits(int u);
	void setName(string n);
	virtual void displayRecord() const  = 0;
};

