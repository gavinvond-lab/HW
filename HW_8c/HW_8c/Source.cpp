#include "Student.h"
#include "Grad.h"
#include "UnderGrad.h"
#include <iostream>
using namespace std;

int main()
{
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