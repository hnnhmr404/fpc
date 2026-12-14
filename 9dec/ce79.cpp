#include <iostream>
#include <cstring>
using namespace std;

void changeName(char names[][25], int size);

int main()
{
	char names[5][25] = {
		"Ali",
		"Abu",
		"Aminah",
		"Siti",
		"Ahmad"
	};

	cout << "Original names:" << endl;

	for (int i = 0; i < 5; i++)
	{
		cout << names[i] << endl;
	}

	changeName(names, 5);

	cout << "\nUpdated names:" << endl;

	for (int i = 0; i < 5; i++)
	{
		cout << names[i] << endl;
	}

	return 0;
}

void changeName(char names[][25], int size)
{
	strcpy(names[0], "Adam");
	strcpy(names[1], "Aisyah");
	strcpy(names[2], "Hafiz");
	strcpy(names[3], "Sarah");
	strcpy(names[4], "Daniel");
}