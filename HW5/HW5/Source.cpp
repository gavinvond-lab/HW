// Attached: HW5
// File: HW5.pdf
// ==============================================================================
// Programmer: Gavin Bond
// Class: CS 1B
// Instructor: Med Mogasemi
// 
// ==============================================================================
// Program: Linked List of Boxes
// ==============================================================================
// Description:
// This program creates a linked list of Box structures. The user enters
// box specifications which are inserted at the front of the list.
// The program can display the list, delete a selected box, and clear
// all dynamically allocated memory.
// ==============================================================================

#include <iostream>
#include <iomanip>
using namespace std;


// ====== Box Structure =========================================================
// Stores information about a box and a pointer to the next node in the list
// ==============================================================================
struct Box
{
	int ID;
	float width;
	float height;
	float length;
	Box* next;

	// Default constructor
	Box()
	{
		ID = 0;
		width = 0;
		height = 0;
		length = 0;
		next = nullptr;
	}
};


// Function prototypes
void insertBox(Box*& head, bool& cont);
void deleteBox(Box*& head);
void showList(Box*& head);
void clearBoxes(Box*& head);


// ====== main ==================================================================
//
// ==============================================================================
int main()
{
	// Head pointer of linked list
	Box* head = nullptr;

	bool cont = true;
	char repeat{};

	// Program instructions
	cout << "Enter the specifications of different types of boxes\n"
		<< "Include the number of boxes presently in inventory\n";
	cout << "Enter boxes - (-1 to quit):\n\n";

	// Insert boxes until user quits
	do
	{
		insertBox(head, cont);
		cout << endl;

	} while (cont);

	cin.ignore(1000, '\n');

	// Ask user if list should be displayed
	cout << "Would you like to see the list of boxes (Y/N)? ";
	cin.get(repeat);

	// Clear input buffer
	cin.ignore(1000, '\n');

	if (toupper(repeat) == 'Y')
	{

		//Clear screen
		system("cls");

		// header
		cout << "Types of boxes:\n\n";

		// display list of boxes
		showList(head);
		cout << endl << endl;

		// Delete one box from list
		deleteBox(head);

		system("cls");
		
		// header
		cout << "Types of boxes:\n\n";

		showList(head);
	}

	return 0;

} // end of main
// ==============================================================================



// ====== insertBox =============================================================
// Creates a new Box node and inserts it at the beginning of the list. It outputs
// a continuation flag for future use.
//
// Input:
// head pointer (passed by reference)
// continuation flag
//
// Output:
// Updated linked list and updated continuation flag
// ==============================================================================
void insertBox(Box*& head, bool& cont)
{
	// Dynamically allocate new node
	Box* temp = new Box;

	//input ID number
	cout << "ID Number: ";
	cin >> temp->ID;

	// Sentinel value to stop input
	if (temp->ID == -1)
	{
		delete temp;
		cont = 0;
	}
	else
	{

		//input dimensions
		cout << "width: ";
		cin >> temp->width;

		cout << "height: ";
		cin >> temp->height;

		cout << "length: ";
		cin >> temp->length;

		// Insert node at front of list
		temp->next = head;
		head = temp;
	}

} // end of insertBox()
// ==============================================================================



// ====== showList ==============================================================
// Traverses the linked list and displays all box information.
//
// Input:
// head pointer
//
// Output:
// formatted list of boxes
// ==============================================================================
void showList(Box*& head)
{
	//Creat temporary pointer
	Box* temp = head;

	//Set output manipulators
	cout << setprecision(2) << fixed;


	cout << left;
	//Output header
	cout << setw(11) << "ID#"
		<< setw(11) << "Width"
		<< setw(12) << "Height"
		<< "Length" << endl;

	cout << "-----------------------------------------\n";

	// Traverse list
	while (temp != nullptr)
	{
		//Output box data
		cout << setw(12) << temp->ID
			<< setw(12) << temp->width
			<< setw(12) << temp->height
			<< temp->length
			<< endl;

		//Move to next box
		temp = temp->next;
	}

} // end of showList()
// ==============================================================================



// ====== deleteBox =============================================================
// Removes a box node from the linked list based on user ID.
//
// Input:
// head pointer (passed by reference)
//
// Output:
// Updated linked list with selected node removed
// ==============================================================================
void deleteBox(Box*& head)
{
	//Declar pointers
	Box* lead = head;
	Box* follow = head;

	int idNum;

	// Check if list is empty
	if (head == nullptr)
	{
		return;
	}

	cout << "Enter the ID of the box to be deleted: ";
	cin >> idNum;

	// Search for node
	while (lead->ID != idNum && lead->next != nullptr)
	{
		follow = lead;
		lead = lead->next;
	}

	// Case 1: first node
	if (lead == head)
	{
		if (lead->ID == idNum)
		{
			head = head->next;
			delete lead;
		}
		else
		{
			cout << idNum << " is not in the list.\n\n";
		}
	}

	// Case 2: last node
	else if (lead->next == nullptr)
	{
		if (lead->ID == idNum)
		{
			follow->next = lead->next;
			delete lead;
		}
		else
		{
			cout << "ID #" << idNum << " is not in the list.\n\n";
		}
	}

	// Case 3: middle node
	else
	{
		follow->next = lead->next;
		delete lead;
	}

} // end of deleteBox()
// ==============================================================================



// ====== clearBoxes ============================================================
// Deletes all nodes in the linked list to prevent memory leaks.
//
// Input:
// head pointer (passed by reference)
//
// Output:
// Empty list and freed memory
// ==============================================================================
void clearBoxes(Box*& head)
{
	while (head != nullptr)
	{
		//create dummy pointer
		Box* temp = head;
		//Move to next 
		head = head->next;
		//Delete the old
		delete temp;
	}

} // end of clearBoxes()
// ==============================================================================

/**************************** OUTPUT *********************************************
Enter the specifications of different types of boxes
Include the number of boxes presently in inventory
Enter boxes - (-1 to quit):

ID Number: 100
width: 3.25
height: 2.50
length: 3.50

ID Number: 101
width: 4.00
height: 8.61
length: 6.5

ID Number: 102
width: 3.49
height: 5.02
length: 7.75

ID Number: 103
width: 2.75
height: 3.75
length: 9.00

ID Number: -1

Would you like to see the list of boxes (Y/N)? y

(screen clear)

Types of boxes:

ID#        Width      Height      Length
-----------------------------------------
103         2.75        3.75        9.00
102         3.49        5.02        7.75
101         4.00        8.61        6.50
100         3.25        2.50        3.50


Enter the ID of the box to be deleted: 102

(screen clear)

Types of boxes:

ID#        Width      Height      Length
-----------------------------------------
103         2.75        3.75        9.00
101         4.00        8.61        6.50
100         3.25        2.50        3.50

*****************************************************************************/