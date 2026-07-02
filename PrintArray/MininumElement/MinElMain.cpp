#include <iostream>

int MinElement(int array[], const int arrayLength)
{
	int element = array[0];
	for (int i = 0; i < arrayLength; i++)
	{
		if (i < element)
		{
			element = i;
		}
	}

	return element;
}