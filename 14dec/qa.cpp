#include <iostream>
using namespace std;

double calculateComponentAverage(int marks[], int start, int count, int maxMark);
double calculateOverallScore(int marks[]);
char determineGrade(double score);
void identifyWeakComponent(int marks[]);

int main()
{
    int marks[5];
    cout << "enter quiz 1 mark: " << endl;
    cin >> marks[0];
    cout << "enter quiz 2 mark: " << endl;
    cin >> marks[1];
    cout << "enter quiz 3 mark: " << endl;
    cin >> marks[2];
    cout << "enter assignment 1 mark: " << endl;
    cin >> marks[3];
    cout << "enter assignment 2 mark: " << endl;
    cin >> marks[4];
    cout << "enter final test mark: " << endl;
    cin >> marks[5];
    cout << "quiz 1: " << marks[0] << endl;
    cout << "quiz 2: " << marks[1] << endl;
    cout << "quiz 3: " << marks[2] << endl;
    cout << "assignment 1: " << marks[3] << endl;
    cout << "assignment 2: " << marks[4] << endl;
    cout << "final test: " << marks[5] << endl;

    double averageQuiz = calculateComponentAverage(marks, 0, 2, 30);
    cout << "Quiz average is: " << averageQuiz << endl;

    double averageAssignments = calculateComponentAverage(marks, 3, 4, 20);
    cout << "Assignments average is: " << averageAssignments << endl;

    double score = calculateOverallScore(marks);
    cout << "Overall score is: " << score << endl;

    char grade = determineGrade(score);
    cout << "The grade is: " << grade << endl;

    identifyWeakComponent(marks);
    
    return 0;
}

double calculateComponentAverage(int marks[], int start, int count, int maxMark)
{
    double average;
    while (start <= count)
    {
        average += marks[start];
        start++;
    }
    average /= maxMark;
    average *= 100;
    // average = total / maxMark * 100
    return average;
}

double calculateOverallScore(int marks[])
{
    double averageQuiz = calculateComponentAverage(marks, 0, 2, 10);
    double quiz = averageQuiz * 0.3;
    cout << quiz;
    double averageAssignments = calculateComponentAverage(marks, 3, 4, 20);
    double assignment = averageAssignments * 0.2;
    cout << assignment;
    double final = calculateComponentAverage(marks, 5, 5, 50);
    double finalscore = final * 0.4;
    cout << finalscore;
    double score = (quiz + assignment + finalscore);

    return score;
    /*
    int i = 0;
    while ( i <= 5)
    {
        score += marks[i];
        i++;
    }
    return score;
    */
}

char determineGrade(double score)
{
    if (score < 40)
        return ('F');
    else if (score <= 60)
        return ('C');
    else if (score <= 80)
        return ('B');
    else if (score <= 100)
        return ('A');
    else
        return ('R');
}

void identifyWeakComponent(int marks[])
{
    double averageQuiz = calculateComponentAverage(marks, 0, 2, 10);
    double averageAssignments = calculateComponentAverage(marks, 3, 4, 20);
    double final = calculateComponentAverage(marks, 5, 5, 50);
    if (averageQuiz < averageAssignments && averageQuiz < final)
        cout << "quiz is the weakest assessment component" << endl;
    else if (averageAssignments < averageQuiz && averageAssignments < final)
        cout << "quiz is the weakest assessment component" << endl;
    else if (final < averageQuiz && final < averageAssignments)
        cout << "quiz is the weakest assessment component" << endl;
    else 
        cout << "there are two or more components with the same marks" << endl;
}