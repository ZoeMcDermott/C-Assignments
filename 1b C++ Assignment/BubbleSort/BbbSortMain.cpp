#include <iostream>

//swaps two integers
void swap(int& a, int& b)
{
    int temp = a;
    a = b;
    b = temp;
}

//sorts an array in ascending order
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

//Searchs for a particular index
int BinarySearch(int array[], int startIndex, int endIndex, int key)
{
    while (startIndex <= endIndex)
    {
        int pivot = (startIndex + endIndex) / 2;
        if (array[pivot] == key)
        {
            return pivot;
        }
        else if (key < array[pivot])
        {
            endIndex = pivot - 1;
        }
        else
        {
            startIndex = pivot + 1;
        }
    }
    return -1;
}

void PrintArray(int array[], const int arrayLength)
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

    //Double checking that the Bubblesort actually worked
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
        std::cout << "Everythings sorted properly :)\n";
    }

    PrintArray(array, arrayLength);

    std::cout << BinarySearch(array, 0, arrayLength, 11) << "\n";
    std::cout << BinarySearch(array, 0, arrayLength, 23) << "\n";
    std::cout << BinarySearch(array, 0, arrayLength, 97) << "\n";
    std::cout << BinarySearch(array, 0, arrayLength, 88) << "\n";

    //Creates a loop that lets a user find a varaible, only looping out when they find an actual variable
    bool user = true;
    while (user)
    {
        int searchValue;
        std::cout << "Please say which value you would like to find? ";
        std::cin >> searchValue;
        
        int foundValue = BinarySearch(array, 0, arrayLength, searchValue);
        if (foundValue != -1)
        {
            std::cout << "Your value was found at: " << foundValue;
            user = false;
        }
        else
        {
            std::cout << "Your value was not found\n\n";
        }
    }

}