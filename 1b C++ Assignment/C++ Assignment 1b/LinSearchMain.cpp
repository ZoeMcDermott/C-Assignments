#include <iostream>

//Searches through an array for a specific value and returning its location. Or -1 if it isn't there
int LinearSearch(int array[], const int arrayLength, int targetValue)
{
	for (int i = 0; i < arrayLength; i++)
	{
		if (array[i] == targetValue)
		{
			return i;
			break;
		}
		else if (i == arrayLength - 1)
		{
			return -1;
		}
	}
}

int main()
{
	const int arrayLength = 20;
	int array[arrayLength] = { 67,13,3,89,43,2,19,71,5,61,97,7,37,31,17,11,83,53,23,29 };

	std::cout << LinearSearch(array, 20, 3) << "\n";
	std::cout << LinearSearch(array, 20, 7) << "\n";
	std::cout << LinearSearch(array, 20, 67) << "\n";
	std::cout << LinearSearch(array, 20, 88) << "\n";

	//a loop that asks the user for a number. Repeats until the user finds the value
	bool cont = true;
	while (cont)
	{
		std::cout << "What value would you like to find the location of? ";
		int searchValue;
		std::cin >> searchValue;
		int location = LinearSearch(array, 20, searchValue);
		if (location != -1)
		{
			std::cout << "The value is at the index: " << location;
			cont = false;
		}
		else
		{
			std::cout << "This value could not be found\n\n";
		}
	}
	
}