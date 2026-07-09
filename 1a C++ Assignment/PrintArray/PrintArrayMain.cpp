#include <iostream>

//This function prints an array out, adding commas between each number, sans the last one
void PrintArray(int array[], const int arrayLength)
{
	for (int i = 0; i < arrayLength; i++)
	{
		std::cout << array[i];
		if (i != (arrayLength - 1))
			std::cout << ", ";
	}
}

int main()
{
	const int arrayLength = 10;
	int array[arrayLength] = { 3, 1, 4, 1, 5, 9, 2, 6, 5, 3 };

	PrintArray(array, arrayLength);

}