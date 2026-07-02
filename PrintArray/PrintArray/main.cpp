#include <iostream>

void PrintArray(int array[], const int ARRAY_LENGTH)
{
	for (int i = 0; i < ARRAY_LENGTH; i++)
	{
		std::cout << array[i];
		if (i != (ARRAY_LENGTH - 1))
			std::cout << ", ";
	}
}

int main()
{
	const int array_length = 10;
	int array[array_length] = { 3, 1, 4, 1, 5, 9, 2, 6, 5, 3 };

	PrintArray(array, array_length);

}