#include <iostream>
#include <string>

//This function FizzBuzz, takes in a number, and returns a string depending on whether it is divisible by 3, 5 or 3 and 5. If not, it returns a number
std::string FizzBuzz(int number)
{
	if (number % 3 == 0 && number % 5 == 0)
	{
		return "FizzBuzz";
	}
	else if (number % 3 == 0)
	{
		return "Fizz";
	}
	else if (number % 5 == 0)
	{
		return "Buzz";
	}
	else
	{
		return std::to_string(number);
	}
}


int main()
{
	std::cout << FizzBuzz(7) << "\n";
	std::cout << FizzBuzz(3) << "\n";
	std::cout << FizzBuzz(5) << "\n";
	std::cout << FizzBuzz(15) << "\n";

	//Runs through every number between 1 and 20 through the Function to see if it works
	for (int i = 1; i <= 20; i++)
	{
		std::cout << FizzBuzz(i);
		if (i != 20)
		{
			std::cout << ", ";
		}
	}
	
	return 0;
}