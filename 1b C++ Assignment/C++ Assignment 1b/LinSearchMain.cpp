int LinearSearch(int array[], int targetValue, const int arrayLength)
{
	for (int i = 0; i < arrayLength; i++)
	{
		if (i == array[i])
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