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
	~Student();

	void setID(int ID);
	void setUnits(int u);
	void setName(string n);
	void displayRecord() const; 
};

