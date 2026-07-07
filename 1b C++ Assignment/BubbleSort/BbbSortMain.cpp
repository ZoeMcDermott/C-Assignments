#include <iostream>

void swap(int& a, int& b)
{
    int temp = a;
    a = b;
    b = temp;
}

void BubbleSort(int array[], const int arrayLength)
{
    if (arrayLength < 2)
    {
        return;
    }

    bool sorted = false;
    while (!sorted)
    {
        sorted = true;
        for (int i = 0; i < arrayLength - 1; i++)
        {
            if (array[i] > array[i + 1])
            {
                swap(array[i], array[i + 1]);
                sorted = false;
            }
        }
    }
}

void print_array(int array[], const int arrayLength)
{
    for (int i = 0; i < arrayLength; ++i)
    {
        std::cout << array[i] << ",\t";
        if (i % 10 == 9) std::cout << "\n";
    }
    std::cout << "\n\n";
}

int main()
{
    const int arrayLength = 20;
    int array[arrayLength] = { 67,13,3,89,43,2,19,71,5,61,97,7,37,31,17,11,83,53,23,29 };
    BubbleSort(array, arrayLength);

    int wrongOrder = false;
    for (int i = 0; i < arrayLength - 1; i+= 2)
    {
        if (array[i] > array[i + 1])
        {
            std::cout << "Error: " << array[i] << " + " << array[i + 1];
            wrongOrder = true;
        }
    }
    if (!wrongOrder)
    {
        std::cout << "Everythings sorted properly :)";
    }
}