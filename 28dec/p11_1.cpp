#include <iostream>
#include <iomanip>
using namespace std;

const int SIZE = 25;

struct PayRoll
{
    int empNumber;
    char name[SIZE];
    double hours;
    double payRate;
    double grossPay;
};

int main()
{
    PayRoll employee; // employee is a PayRoll structure.

    // Get the employee's number.
    cout << "Enter the employee's number: ";
    cin >> employee.empNumber;

    // Get the employee's name.
    cout << "Enter the employee's name: ";
    cin. ignore(); // To skip the remaining "In' character
    cin.getline(employee.name, SIZE);

    // Get the hours worked by the employee.
    cout << "How many hours did the employee work? ";
    cin >> employee.hours;

    // Get the employee's hourly pay rate.
    cout << "What is the employee's hourly payrate? ";
    cin >> employee. payRate;

    // Calculate the employee's gross pay.
    employee.grossPay = employee.hours * employee.payRate;

    // Display the employee data.
    cout << "Here is the employee's payroll data:\n";
    cout << "name: " << employee.name << endl;
    cout << "Number: " << employee. empNumber << endl;
    cout << "hours worked: " << employee.hours << endl;
    cout << "Hourly payRate: " << employee.payRate << endl;
    cout << fixed << showpoint << setprecision (2);
    cout << "Gross Pay: $" << employee.grossPay << endl;
    return 0;
}