#include <iostream>
#include <string>
#include <assert.h>

//FIzzBuzz Function
//Takes in a number
//Returns a string based on whether the number is divisible by 5 or 3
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
	assert(FizzBuzz(7) == "7");
	assert(FizzBuzz(3) == "Fizz");
	assert(FizzBuzz(5) == "Buzz");
	assert(FizzBuzz(15) == "FizzBuzz");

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