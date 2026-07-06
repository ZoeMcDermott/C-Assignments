#include <iostream>

void swap(int& a, int& b)
{
    int temp = a;
    a = b;
    b = temp;
}

void BubbleSort(int array[], int arrayLength)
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