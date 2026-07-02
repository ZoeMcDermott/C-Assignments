#include <iostream>
#include <string>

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