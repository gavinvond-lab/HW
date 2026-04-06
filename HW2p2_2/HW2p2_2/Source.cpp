// Attached: HW_2
// File: HW2p2_2.cpp
// ==============================================================================
// 
// Programmer: Gavin Bond
// Class: CS 1B
// Instructor: Med Mogasemi
// 
// ==============================================================================
// Program: Array Sequence Merge
// ==============================================================================
// Description:
// Two integer arrays are filled with random numbers. The arrays are then
// merged together in sequence (alternating elements) into a third array,
// which is displayed to the user.
// ==============================================================================
// ==============================================================================
#include <iostream>
using namespace std;

// function prototypes
void generateRandomIntArray(int array[], const int ARRAY_SIZE, int min, int max);
void sequenceMerge(int mergedArray[], int array1[], int array2[], const int MERGED_SIZE);
void outputArray(int array[], const int ARRAY_SIZE);

// ====== main =========================================================
//
// =====================================================================
int main()
{
	// Declaring constants
	const int A1_SIZE = 5;
	const int A2_SIZE = 5;
	const int MERGED_ARRAY_SIZE = A1_SIZE + A2_SIZE;

	// Declaring arrays
	int array1[A1_SIZE]{};
	int array2[A2_SIZE]{};
	int mergedArray[MERGED_ARRAY_SIZE]{};

	// Seed random number generator
	srand(time(0));

	// Generate random values for both arrays
	generateRandomIntArray(array1, A1_SIZE, 100, 199);
	generateRandomIntArray(array2, A2_SIZE, 100, 199);

	// Merge arrays in sequence
	sequenceMerge(mergedArray, array1, array2, MERGED_ARRAY_SIZE);

	// Output first array
	cout << "First Array\n";
	outputArray(array1, A1_SIZE);
	cout << endl << endl;

	// Output second array
	cout << "Second Array\n";
	outputArray(array2, A2_SIZE);
	cout << endl << endl;

	// Output merged array
	cout << "Merged Array\n";
	outputArray(mergedArray, MERGED_ARRAY_SIZE);
	cout << endl << endl;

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

// ====== sequenceMerge ========================================================
// This function merges two arrays into a third array by alternating elements
// from each array.
// 
// Input:
// Two integer arrays and the size of the merged array
// 
// Output:
// A merged array containing elements from both arrays in sequence
// ==============================================================================
void sequenceMerge(int mergedArray[], int array1[], int array2[], const int MERGED_SIZE)
{
	// Merge arrays by alternating elements
	for (int i = 0; i < MERGED_SIZE; i++)
	{
		mergedArray[2 * i] = array1[i];
		mergedArray[2 * i + 1] = array2[i];
	}
} // end of sequenceMerge()
// ==============================================================================

// ====== outputArray ==========================================================
// This function outputs the contents of an integer array.
// 
// Input:
// An integer array and its size
// 
// Output:
// Displays the array values to the terminal
// ==============================================================================
void outputArray(int array[], const int ARRAY_SIZE)
{
	// Output each element of the array
	for (int i = 0; i < ARRAY_SIZE; i++)
	{
		cout << array[i] << ' ';
	}
} // end of outputArray()
// ==============================================================================

/* ========================== Output ============================================
First Array
184 181 130 128 177

Second Array
153 136 161 183 166

Merged Array
184 153 181 136 130 161 128 183 177 166
================================================================================*/