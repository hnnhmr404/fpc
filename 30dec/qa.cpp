#include <iostream>
#include <iomanip>
using namespace std;

double calculateAverage(double scores[], int size);
void addBonus(double scores[], int size, double average);
void displayScores(int studentID, double scores[], int size);

int main()
{
    int studentID;
    double scores[4];
    int *pID = &studentID;
    double *pscores = scores;
    cout << "What is your Student ID?" << endl;
    cin >> studentID;

    cout << "What are your Test scores?" << endl;
    for(int i = 0; i < 4; i++)
    {
        cout << "Test " << (i+1) << ": ";
        cin >> scores[i];
    }
    cout << "Scores before bonus: " << endl;
    displayScores(studentID, pscores, 4);

    double average = calculateAverage(pscores, 4);
    cout << "Average scores: " << average << endl;

    addBonus(pscores, 4, average);
    cout << "Scores after bonus: " << endl;
    displayScores(studentID, pscores, 4);

    return 0;
}

double calculateAverage(double scores[], int size)
{
    double total, average;
    for(int i = 0; i < size; i++)
    {
        total += scores[i];
    }
    average = total / size;
    return average;
}

void addBonus(double scores[], int size, double average)
{
    for(int i = 0; i < size; i++)
    {
        if(scores[i] < average)
            scores[i] += 2;
    }
}

void displayScores(int studentID, double scores[], int size)
{
    cout << "Student ID: " << studentID <<endl;
    for(int i = 0; i < size; i++)
    {
        cout << fixed << setprecision(2);
        cout << "Test " << (i+1) << ": " << scores[i] << endl;
        cout << "Memory Adress: " << &scores[i] << endl;
    }
}