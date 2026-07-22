#include <iostream>
#include <assert.h>

//Mininum Element Function
//Takes in an array and its const length
//Loops through every element and returns the smallest
int MinElement(int array[], const int arrayLength)
{
	int element = array[0];
	for (int i = 0; i < arrayLength; i++)
	{
		if (array[i] < element)
		{
			element = array[i];
		}
	}

	return element;
}

int main()
{
	int array[20] = { 67,13,3,89,43,2,19,71,5,61,97,7,37,31,17,11,83,53,23,29 };

	assert(MinElement(array, 20) == 2);
}