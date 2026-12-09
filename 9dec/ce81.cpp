#include <iostream>
using namespace std;

const int COUNTRY = 5;
const int MEDAL = 3;

void readMedals(int medals[][MEDAL]);
int totalCountry3(int medals[][MEDAL]);
int largestMedal(int medals[][MEDAL]);
int smallestMedal(int medals[][MEDAL]);
int highestGold(int medals[][MEDAL]);
int totalBronze(int medals[][MEDAL]);

int main()
{
	int medals[COUNTRY][MEDAL];

	readMedals(medals);

	cout << "\nTotal medals won by Country 3: "
		 << totalCountry3(medals) << endl;

	cout << "Largest number of medals: "
		 << largestMedal(medals) << endl;

	cout << "Smallest number of medals: "
		 << smallestMedal(medals) << endl;

	cout << "Highest number of gold medals: "
		 << highestGold(medals) << endl;

	cout << "Total number of bronze medals: "
		 << totalBronze(medals) << endl;

	return 0;
}

void readMedals(int medals[][MEDAL])
{
	for (int i = 0; i < COUNTRY; i++)
	{
		cout << "\nCountry " << i + 1 << endl;

		for (int j = 0; j < MEDAL; j++)
		{
			cout << "Enter ";

			if (j == 0)
				cout << "gold";
			else if (j == 1)
				cout << "silver";
			else
				cout << "bronze";

			cout << " medals: ";
			cin >> medals[i][j];
		}
	}
}

int totalCountry3(int medals[][MEDAL])
{
	int total = 0;

	for (int j = 0; j < MEDAL; j++)
	{
		total += medals[2][j];
	}

	return total;
}

int largestMedal(int medals[][MEDAL])
{
	int largest = medals[0][0];

	for (int i = 0; i < COUNTRY; i++)
	{
		for (int j = 0; j < MEDAL; j++)
		{
			if (medals[i][j] > largest)
			{
				largest = medals[i][j];
			}
		}
	}

	return largest;
}

int smallestMedal(int medals[][MEDAL])
{
	int smallest = medals[0][0];

	for (int i = 0; i < COUNTRY; i++)
	{
		for (int j = 0; j < MEDAL; j++)
		{
			if (medals[i][j] < smallest)
			{
				smallest = medals[i][j];
			}
		}
	}

	return smallest;
}

int highestGold(int medals[][MEDAL])
{
	int highest = medals[0][0];

	for (int i = 0; i < COUNTRY; i++)
	{
		if (medals[i][0] > highest)
		{
			highest = medals[i][0];
		}
	}

	return highest;
}

int totalBronze(int medals[][MEDAL])
{
	int total = 0;

	for (int i = 0; i < COUNTRY; i++)
	{
		total += medals[i][2];
	}

	return total;
}