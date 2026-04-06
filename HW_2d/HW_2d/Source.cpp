// Attached: HW2
// File: HW_2d.cpp
// ==============================================================================
// 
// Programmer: Gavin Bond
// Class: CS 1B
// Instructor: Med Mogasemi
// 
// ==============================================================================
// Program: Student and Subject GPA Calculator
// ==============================================================================
// Description:
// The program reads letter grades from a file into a two-dimensional array,
// converts them into grade points, calculates GPAs for each student and each
// subject, and displays the results in formatted tables.
// ==============================================================================
// ==============================================================================
#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>
using namespace std;

// Global constants
const int ROWS = 5; // Number of students
const int COLS = 3; // Number of subjects

// function prototypes
void readFileToArray(const string fileName, char array[][COLS]);
void display2DArray(char array[][COLS], const int COL_SIZE);
void displayStudentGPA(double gpa[], const int COL_SIZE);
void displaySubjectGPA(double gpa[], const int COL_SIZE);
void letterToGradePoint(const char letterGrades[][COLS], double gradePoints[][COLS]);
void calcStudentGPA(const double gradePoints[][COLS], double gpa[]);
void calcSubjectGPA(const double gradePoints[][COLS], double gpa[]);

// ====== main =========================================================
//
// =====================================================================
int main()
{
	// Declaring constants
	const string fileName = "grades.txt";
	const int    COL_SIZE = 10;

	// Declaring arrays
	char   letterGrades[ROWS][COLS]{};
	double gradePoints[ROWS][COLS]{};

	double studentGPA[ROWS]{};
	double subjectGPA[COLS]{};

	// Read grades from file
	readFileToArray(fileName, letterGrades);

	// Convert letter grades to grade points
	letterToGradePoint(letterGrades, gradePoints);

	// Calculate GPAs
	calcStudentGPA(gradePoints, studentGPA);
	calcSubjectGPA(gradePoints, subjectGPA);

	// Set output manipulators
	cout << fixed << setprecision(2);

	// Display letter grade table
	display2DArray(letterGrades, COL_SIZE);
	cout << endl << endl;

	// Display student GPAs
	displayStudentGPA(studentGPA, COL_SIZE);
	cout << endl << endl;

	// Display subject GPAs
	displaySubjectGPA(subjectGPA, COL_SIZE);
	cout << endl << endl;

	return 0;
} // end of main
// =====================================================================





// ====== readFileToArray ==============================================
// This function reads letter grades from a file into a two-dimensional
// array.
// 
// Input:
// Name of input file
// 
// Output:
// A two-dimensional array filled with letter grades
// =====================================================================
void readFileToArray(const string fileName, char array[][COLS])
{
	ifstream fin;

	// Open input file
	fin.open(fileName);

	//Check if file is succssessfuly opened
	if (fin)
	{
		// Read grades into array
		for (int i = 0; i < ROWS; i++)
		{
			for (int j = 0; j < COLS; j++)
			{
				fin >> array[i][j];
			}
		}
	}
	else
	{
		//output error message if not opened
		cout << "Unable to open file\n";
	}

	fin.close();
} // end of readFileToArray()
// =====================================================================






// ====== display2DArray ===============================================
// This function displays a table of student letter grades.
// 
// Input:
// A two-dimensional array of letter grades
// 
// Output:
// Formatted table displayed to the terminal
// =====================================================================
void display2DArray(char array[][COLS], const int COL_SIZE)
{
	// Output table header
	cout << left;
	cout << setw(COL_SIZE) << "Student"
		<< setw(COL_SIZE) << "English"
		<< setw(COL_SIZE) << "History"
		<< setw(COL_SIZE) << "Math";
	cout << endl;

	// Output grade data
	for (int i = 0; i < ROWS; i++)
	{
		cout << "#" << setw(COL_SIZE - 1) << i + 1;
		for (int j = 0; j < COLS; j++)
		{
			cout << setw(COL_SIZE) << array[i][j];
		}

		cout << endl;
	}

	cout << right;
} // end of display2DArray()
// =====================================================================




// ====== displayStudentGPA ============================================
// This function displays the GPA for each student.
// 
// Input:
// Array of student GPAs
// 
// Output:
// Student GPA list displayed to the terminal
// =====================================================================
void displayStudentGPA(double gpa[], const int COL_SIZE)
{
	//Output headers
	cout << "Student GPAs\n";
	cout << "Student\n";

	//Output student gpas
	cout << left;
	for (int i = 0; i < ROWS; i++)
	{
		cout << '#' << setw(COL_SIZE - 1) << i + 1 << gpa[i] << endl;
	}
	cout << right;
} // end of displayStudentGPA()
// =====================================================================






// ====== displaySubjectGPA ============================================
// This function displays the average GPA for each subject.
// 
// Input:
// Array of subject GPAs
// 
// Output:
// Subject GPA averages displayed to the terminal
// =====================================================================
void displaySubjectGPA(double gpa[], const int COL_SIZE)
{
	//Output Headers
	cout << "Average GPA by Subject\n";

	cout << left;
	cout << setw(COL_SIZE) << "English"
		<< setw(COL_SIZE) << "History"
		<< setw(COL_SIZE) << "Math";
	cout << endl;

	//Output GPAs
	for (int i = 0; i < COLS; i++)
	{
		cout << setw(COL_SIZE) << gpa[i];
	}


	cout << right;
} // end of displaySubjectGPA()
// =====================================================================






// ====== letterToGradePoint ===========================================
// This function converts letter grades into numeric grade points.
// 
// Input:
// Two-dimensional array of letter grades
// 
// Output:
// Two-dimensional array of corresponding grade points
// =====================================================================
void letterToGradePoint(const char letterGrades[][COLS],
	double gradePoints[][COLS])
{
	//Loop through all grades
	for (int i = 0; i < ROWS; i++)
	{
		for (int j = 0; j < COLS; j++)
		{
			//Assign grade point based off letter
			switch (letterGrades[i][j])
			{
			case 'A': gradePoints[i][j] = 4;
				break;

			case 'B': gradePoints[i][j] = 3;
				break;

			case 'C': gradePoints[i][j] = 2;
				break;

			case 'D': gradePoints[i][j] = 1;
				break;

			default:  gradePoints[i][j] = 0;
			}
		}
	}
} // end of letterToGradePoint()
// =====================================================================






// ====== calcStudentGPA ===============================================
// This function calculates the GPA for each student.
// 
// Input:
// Two-dimensional array of grade points
// 
// Output:
// Array of student GPAs
// =====================================================================
void calcStudentGPA(const double gradePoints[][COLS], double gpa[])
{
	int totalGrade[ROWS]{};

	//loop through students
	for (int student = 0; student < ROWS; student++)
	{
		//Average all subjects for student
		for (int subject = 0; subject < COLS; subject++)
		{
			totalGrade[student] += gradePoints[student][subject];
		}

		gpa[student] = double(totalGrade[student]) / COLS;
	}
} // end of calcStudentGPA()
// =====================================================================





// ====== calcSubjectGPA ===============================================
// This function calculates the average GPA for each subject.
// 
// Input:
// Two-dimensional array of grade points
// 
// Output:
// Array of subject GPAs
// =====================================================================
void calcSubjectGPA(const double gradePoints[][COLS], double gpa[])
{
	int totalGrade[COLS]{};

	//loop through subjects
	for (int subject = 0; subject < COLS; subject++)
	{
		//average all students for each subject
		for (int student = 0; student < ROWS; student++)
		{
			totalGrade[subject] += gradePoints[student][subject];
		}

		gpa[subject] = double(totalGrade[subject]) / ROWS;
	}
} // end of calcSubjectGPA()
// =====================================================================

/* ====================== Output =======================================
*/