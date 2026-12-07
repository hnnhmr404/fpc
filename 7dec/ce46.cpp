#include <iostream>
#include <string>
using namespace std;

int main()
{
    const int SIZE = 5;
    string countries[SIZE] = {
        "Malaysia",
        "Japan",
        "China",
        "India",
        "Singapore"
    };
    int populations[SIZE] = {
        34000000,
        123000000,
        1410000000,
        1430000000,
        6000000
    };

    for (int i = 0; i < SIZE; i++)
    {
        cout << "Country: " << countries[i] << endl;
        cout << "Population: " << populations[i] << endl;
        cout << endl;
    }

    return 0;
}