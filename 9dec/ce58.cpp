#include <iostream>
using namespace std;

int findSmallest(int array[], int size);

int main()
{
	int numbers[8] = {1, 2, 4, 5, 10, 100, 2, -22};

	int index = findSmallest(numbers, 8);

	cout << "The index of the smallest element is: "
		 << index << endl;

	cout << "The smallest element is: "
		 << numbers[index] << endl;

	return 0;
}

int findSmallest(int array[], int size)
{
	int minIndex = 0;

	for (int i = 1; i < size; i++)
	{
		if (array[i] < array[minIndex])
		{
			minIndex = i;
		}
	}

	return minIndex;
}