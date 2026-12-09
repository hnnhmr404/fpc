#include <iostream>
using namespace std;

const int CAR_TYPES = 5;
const int COLOR_TYPES = 6;

void sumByCarTypes(double sales[][COLOR_TYPES]);
void sumByColorTypes(double sales[][COLOR_TYPES]);

int main()
{
	double sales[CAR_TYPES][COLOR_TYPES];

	cout << "Enter sales for 5 car types and 6 colors:\n";

	for (int i = 0; i < CAR_TYPES; i++)
	{
		cout << "\nCar Type " << i + 1 << endl;

		for (int j = 0; j < COLOR_TYPES; j++)
		{
			cout << "Color " << j + 1 << ": ";
			cin >> sales[i][j];
		}
	}

	cout << "\nTotal sales by car type:\n";
	sumByCarTypes(sales);

	cout << "\nTotal sales by color:\n";
	sumByColorTypes(sales);

	return 0;
}

// d)
void sumByCarTypes(double sales[][COLOR_TYPES])
{
	for (int i = 0; i < CAR_TYPES; i++)
	{
		double total = 0;

		for (int j = 0; j < COLOR_TYPES; j++)
		{
			total += sales[i][j];
		}

		cout << "Car Type " << i + 1 << ": " << total << endl;
	}
}

// e)
void sumByColorTypes(double sales[][COLOR_TYPES])
{
	for (int j = 0; j < COLOR_TYPES; j++)
	{
		double total = 0;

		for (int i = 0; i < CAR_TYPES; i++)
		{
			total += sales[i][j];
		}

		cout << "Color " << j + 1 << ": " << total << endl;
	}
}