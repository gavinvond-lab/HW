#include <iostream>
using namespace std;


int main()
{
	int* numbers = new int[10];
	
	for (int i = 0; i < 10; i++)
	{
		cin >> *(numbers + i);
	}

	return 0;
}

void assign(int* numbers, int size)
{
	for (int i = 0; i < size;
		i++) cin >> numbers[i];
}

