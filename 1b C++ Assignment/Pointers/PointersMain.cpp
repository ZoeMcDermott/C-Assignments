#include <iostream>

//Swaps two integers using points
void Swap(int* a, int* b)
{
	int temp = *a;
	*a = *b;
	*b = temp;
}

int main()
{
	int a = 5;
	int b = 8;

	Swap(&a, &b);
	std::cout << "a: " << a << "\n";
	std::cout << "b: " << b << "\n";
}