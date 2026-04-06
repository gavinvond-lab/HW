#include "Student.h"
#include "Grad.h"
#include "UnderGrad.h"
#include <iostream>
using namespace std;

int main()
{

	Student s1;
	Student s2(100, "Tom P. Lee", 12);

	cout << "Here is student #1:\n";
	s1.displayRecord();
	cout << endl;

	cout << "Here is student #2:\n";
	s2.displayRecord();
	cout << endl;

	s1.setID(100);
	s1.setName("Tom P. Lee");
	s1.setUnits(12);

	cout << "Here is student #1 after the set functions:\n";
	s1.displayRecord();
	cout << endl;


	UnderGrad underGrad(100, "Tom Lee", 9, "Freshman");
	Grad grad(101, "Jim Hones", 12, "PHD");

	cout << "Here is under grad:\n";
	underGrad.displayRecord();
	cout << endl;

	grad.setUnits(15);

	cout << "Here is grad with changed units:\n";
	grad.displayRecord();
	cout << endl;

	return 0;
}