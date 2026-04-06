// Attached: HW_2b
// File: HW2p2_1.cpp
// ==============================================================================
// 
// Programmer: Gavin Bond
// Class: CS 1B
// Instructor: Med Mogasemi
// 
// ==============================================================================
// Program: Random Array Min and Max Finder
// ==============================================================================
// Description:
// The program generates an array of random integers, then determines and
// displays the smallest and largest values contained in the array.
// ==============================================================================
// ==============================================================================
#include <iostream>
#include <time.h>
using namespace std;

// function prototypes
void generateRandomIntArray(int array[], const int ARRAY_SIZE, int min, int max);
int  findHighestNum(int array[], const int ARRAY_SIZE);
int  findLowestNum(int array[], const int ARRAY_SIZE);

// ====== main =========================================================
//
// =====================================================================
int main()
{
	// Declaring constants
	const int RANDOM_ARRAY_SIZE = 10;

	// Declaring variables
	int randomArray[RANDOM_ARRAY_SIZE]{};
	int highestNum{};
	int lowestNum{};

	// Seed random number generator
	srand(time(0));

	// Generate random array values
	generateRandomIntArray(randomArray, RANDOM_ARRAY_SIZE, 1, 100);

	// Find highest and lowest values
	highestNum = findHighestNum(randomArray, RANDOM_ARRAY_SIZE);
	lowestNum = findLowestNum(randomArray, RANDOM_ARRAY_SIZE);

	// Output array elements
	cout << "Array elements: ";
	for (int i = 0; i < RANDOM_ARRAY_SIZE; i++)
	{
		cout << randomArray[i] << " ";
	}
	cout << endl;

	// Output results
	cout << "Smallest element: " << lowestNum << endl;
	cout << "Largest element: " << highestNum << endl;

	return 0;
} // end of main
// =====================================================================






// ====== generateRandomIntArray ==============================================
// This function fills an integer array with random values within a specified
// range.
// 
// Input:
// An integer array, its size, and minimum and maximum values
// 
// Output:
// The array filled with random integers
// =============================================================================
void generateRandomIntArray(int array[], const int ARRAY_SIZE, int min, int max)
{
	// Calculate range of random numbers
	int range = max - min + 1;

	// Fill array with random values
	for (int i = 0; i < ARRAY_SIZE; i++)
	{
		array[i] = (rand() % range) + min;
	}
} // end of generateRandomIntArray()
// ==============================================================================





// ====== findHighestNum ===============================================
// This function finds and returns the largest value in an integer array.
// 
// Input:
// An integer array and its size
// 
// Output:
// The largest value in the array
// =====================================================================
int findHighestNum(int array[], const int ARRAY_SIZE)
{
	// Declaring variables
	int highestNum{};

	// Initialize highest value
	highestNum = array[0];

	// Search for highest value
	for (int i = 1; i < ARRAY_SIZE; i++)
	{
		if (array[i] > highestNum)
		{
			highestNum = array[i];
		}
	}

	return highestNum;
} // end of findHighestNum()
// =====================================================================





// ====== findLowestNum ================================================
// This function finds and returns the smallest value in an integer array.
// 
// Input:
// An integer array and its size
// 
// Output:
// The smallest value in the array
// =====================================================================
int findLowestNum(int array[], const int ARRAY_SIZE)
{
	// Declaring variables
	int lowestNum{};

	// Initialize lowest value
	lowestNum = array[0];

	// Search for lowest value
	for (int i = 1; i < ARRAY_SIZE; i++)
	{
		if (array[i] < lowestNum)
		{
			lowestNum = array[i];
		}
	}

	return lowestNum;
} // end of findLowestNum()
// =====================================================================

/* ========================= Output ====================================
Array elements: 100 81 19 43 12 74 83 70 5 79
Smallest element: 5
Largest element: 100
======================================================================*/