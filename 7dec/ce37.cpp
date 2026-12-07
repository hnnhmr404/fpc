#include <iostream>
using namespace std;

int main()
{
    int values[] = {2, 6, 10, 14};
    int x;

    // a)
    cout << "a) " << values[2] << endl;

    // b)
    cout << "b) " << ++values[0] << endl;

    // c)
    cout << "c) " << values[1]++ << endl;

    // d)
    x = 2;
    cout << "d) " << values[++x] << endl;

    return 0;
}