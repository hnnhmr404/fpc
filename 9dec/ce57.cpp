#include <iostream>
using namespace std;

int average(int array[], int size);
double average(double array[], int size);

int main()
{
	int num1[6] = {1, 2, 3, 4, 5, 6};
	double num2[6] = {6.0, 4.4, 1.9, 2.9, 3.4, 3.5};

	cout << "Average of integer array: "
		 << average(num1, 6) << endl;

	cout << "Average of double array: "
		 << average(num2, 6) << endl;

	return 0;
}

int average(int array[], int size)
{
	int sum = 0;

	for (int i = 0; i < size; i++)
	{
		sum += array[i];
	}

	return sum / size;
}

double average(double array[], int size)
{
	double sum = 0.0;

	for (int i = 0; i < size; i++)
	{
		sum += array[i];
	}

	return sum / size;
}