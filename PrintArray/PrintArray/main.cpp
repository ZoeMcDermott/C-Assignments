#include <iostream>

void PrintArray(int array[], const int ARRAY_LENGTH)
{
	for (int i = 0; i < ARRAY_LENGTH; i++)
	{
		std::cout << array[i];
		if (i != 0)
			std::cout << ",";
	}
}