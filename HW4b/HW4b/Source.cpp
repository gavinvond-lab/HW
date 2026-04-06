
// Attached: HW4B
// File: HW4B.pdf
// ========================================================================
// 
// Programmer: Gavin Bond
// Class: CS 1B
// Instructor: Med Mogasemi
// 
// ========================================================================
// Program: Most Expensive Car Finder
// ========================================================================
// Description:
// The program dynamically creates an array of Car structures based on
// user input, determines which car has the highest price, and displays
// the information of the most expensive car.
// ========================================================================
// ========================================================================
#include <iostream>
#include <string>
using namespace std;

// Structure declaration
// Create a car structure with information for brand, model year and price
struct Car
{
	// Struct members
	string brand;
	int modelYear;
	float price;

	// Constructor
	Car()
	{
		// Set default values
		brand = "";
		modelYear = 0;
		price = 0;
	}
};

// Function prototypes
Car* createCarArray(int n);
Car* findMostExpensiveCar(Car* cars, int n);

// ====== main =========================================================
//
// =====================================================================
int main()
{
	// Declaring variables
	int totalCars{};

	// Initialize pointers
	Car* pCar = nullptr;
	Car* pMax = nullptr;

	// Prompt user for number of cars
	cout << "Enter number of cars: ";
	cin >> totalCars;

	// Clear input buffer
	cin.ignore(10000, '\n');

	cout << endl << endl;

	// Create dynamic array of Car structures
	pCar = createCarArray(totalCars);

	// Find most expensive car
	pMax = findMostExpensiveCar(pCar, totalCars);

	cout << endl << endl;

	// Output information of most expensive car
	cout << "Most Expensive Car: " << pMax->brand
		<< ", Model Year: " << pMax->modelYear
		<< ", Price: " << pMax->price;

	// Free dynamically allocated memory
	delete[] pCar;

	return 0;
} // end of main
// =====================================================================






// ====== createCarArray ===============================================
// This function dynamically creates an array of Car structures and
// prompts the user to enter information for each car.
// 
// Input:
// Number of cars to create
// 
// Output:
// Pointer to dynamically allocated array of Car structures
// =====================================================================
Car* createCarArray(int n)
{
	// Allocate dynamic array
	Car* temp = new Car[n];

	// Traverse array
	for (int i = 0; i < n; i++)
	{
		// Output prompt
		cout << "Enter details for car " << i + 1 << ":\n";

		// Prompt for brand
		cout << "Brand: ";
		getline(cin, temp[i].brand);

		// Prompt for model year
		cout << "Model Year: ";
		cin >> temp[i].modelYear;

		// Prompt for price
		cout << "Price: ";
		cin >> temp[i].price;

		// Clear input buffer
		cin.ignore(10000, '\n');

		cout << endl;
	}

	return temp;
} // end of createCarArray()
// =====================================================================







// ====== findMostExpensiveCar =========================================
// This function searches through an array of Car structures and
// returns a pointer to the car with the highest price.
// 
// Input:
// Pointer to array of Car structures and number of cars
// 
// Output:
// Pointer to the most expensive Car
// =====================================================================
Car* findMostExpensiveCar(Car* cars, int n)
{
	// Initialize pointer to first car
	Car* pMax = cars;

	// Traverse through remaining cars
	for (int i = 1; i < n; i++)
	{
		// Compare prices
		if ((cars + i)->price > pMax->price)
		{
			// Update pointer to new maximum
			pMax = cars + i;
		}
	}

	return pMax;
} // end of findMostExpensiveCar()
// ========================================================================

/* ========================= OUTPUT =======================================
Enter number of cars: 3


Enter details for car 1:
Brand: Toyota
Model Year: 2015
Price: 15000

Enter details for car 2:
Brand: BMW
Model Year: 2019
Price: 40000

Enter details for car 3:
Brand: Ford
Model Year: 2018
Price: 25000



Most Expensive Car: BMW, Model Year: 2019, Price: 40000
==========================================================================*/