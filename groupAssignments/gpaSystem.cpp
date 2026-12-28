#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
#include <cctype>
using namespace std;

// GLOBAL VARIABLES
// Feature 1: Weighted Score Calculator
double savedTotalScore = 0;
string savedGrade = "";
double savedGradePoint = 0;
bool scoreCalculated = false;

// Feature 2: GPA Estimator
double savedGPA = 0;
double savedQualityPoints = 0;
double savedCreditHours = 0;
int savedNumSubjects = 0;
bool gpaCalculated = false;

// Feature 4: Target Score Planner
double savedEarned = 0;
double savedNeeded = 0;
double savedHighest = 0;
string savedHighestGrade = "";
string savedTargetStatus = "";
bool targetCalculated = false;

// Function prototype
string getGrade(double score);
double getGradePoint(double score);
double convertGrade(string grade);

void weightedScoreCalculator();
void gpaEstimator();
void dataSummaryGenerator();
void targetScorePlanner();


// Feature 1: Weighted Score Calculator
void weightedScoreCalculator()
{
    int numComponents;
    double mark, totalMark, weightage;
    double totalScore = 0;
    double totalWeight = 0;
    double percentage;
    string componentName;

    cout << "\nWEIGHTED SCORE CALCULATOR" << endl;
    cout << "Enter number of components: ";
    cin >> numComponents;

    if (numComponents <= 0)
    {
        cout << "Invalid number of components." << endl;
        return;
    }

    for (int i = 1; i <= numComponents; i++)
    {
        cout << "\nComponent " << i << endl;

        cout << "Enter component name: ";
        cin.ignore();
        getline(cin, componentName);

        cout << "Enter marks obtained: ";
        cin >> mark;

        cout << "Enter total marks of the component: ";
        cin >> totalMark;

        cout << "Enter weightage (%): ";
        cin >> weightage;

        if (mark < 0 || totalMark <= 0 || mark > totalMark ||
            weightage < 0 || weightage > 100)
        {
            cout << "Invalid marks, total marks or weightage." << endl;
            return;
        }

        percentage = (mark / totalMark) * 100;

        totalScore += (percentage * weightage) / 100;

        totalWeight += weightage;
    }

    if (totalWeight != 100)
    {
        cout << "\nInvalid total weightage." << endl;
        cout << "The total weightage must equal 100%." << endl;
    }
    else
    {
        string grade = getGrade(totalScore);
        double point = getGradePoint(totalScore);

        savedTotalScore = totalScore;
        savedGrade = grade;
        savedGradePoint = point;
        scoreCalculated = true;

        cout << fixed << setprecision(2);

        cout << "\nCALCULATION RESULT" << endl;
        cout << "Total Score: " << totalScore << "%" << endl;
        cout << "Grade: " << grade << endl;
        cout << "Grade Point: " << point << endl;
    }
}


// Feature 2: GPA Estimator
void gpaEstimator()
{
    int numSubjects;
    string subjectName, grade;

    double creditHours;
    double gradePoint, qualityPoints;

    double totalQualityPoints = 0;
    double totalCreditHours = 0;
    double GPA;

    cout << "\nGPA ESTIMATOR"<<endl;

    cout << "Enter number of subjects: ";
    cin >> numSubjects;

    for (int i = 1; i <= numSubjects; i++)
    {
        cout << "\nSubject " << i << endl;

        cout << "Enter subject name: ";
        cin >> subjectName;

        cout << "Enter grade obtained: ";
        cin >> grade;

        cout << "Enter credit hours: ";
        cin >> creditHours;

        gradePoint = convertGrade(grade);

        if (gradePoint == -1 || creditHours <= 0)
        {
            cout << "Invalid grade or credit hours.\n";
            return;
        }

        qualityPoints = gradePoint * creditHours;
        totalQualityPoints += qualityPoints;
        totalCreditHours += creditHours;
    }

    if (totalCreditHours > 0)
    {
        GPA = totalQualityPoints / totalCreditHours;
        savedGPA = GPA;
        savedQualityPoints = totalQualityPoints;
        savedCreditHours = totalCreditHours;
        savedNumSubjects = numSubjects;
        gpaCalculated = true;

        cout << fixed << setprecision(2);

        cout << "GPA RESULT " <<endl ;
        cout << "Total Quality Points: " << totalQualityPoints << endl;
        cout << "Total Credit Hours: " << totalCreditHours << endl;
        cout << "Overall GPA: " << GPA << endl;
    }
    else
        cout << "Unable to calculate GPA.\n";
}


// Feature 3: Data Summary Generator
void dataSummaryGenerator()
{
    cout << "\nDATA SUMMARY GENERATOR" << endl;
    cout << fixed << setprecision(2);
    cout << "\n[WEIGHTED SCORE CALCULATOR]" << endl;

    if (scoreCalculated == true)
    {
        cout << "Total Score: " << savedTotalScore << endl;
        cout << "Grade: " << savedGrade << endl;
        cout << "Grade Point: " << savedGradePoint << endl;
    }
    else
        cout << "No weighted score calculated yet." << endl;

    cout << "\n[GPA ESTIMATOR]" << endl;

    if (gpaCalculated == true)
    {
        cout << "Number of Subjects: " << savedNumSubjects << endl;
        cout << "Total Quality Points: " << savedQualityPoints << endl;
        cout << "Total Credit Hours: " << savedCreditHours << endl;
        cout << "Overall GPA: " << savedGPA << endl;
    }
    else
        cout << "No GPA calculated yet." << endl;

    cout << "\n[TARGET SCORE PLANNER]" << endl;

    if (targetCalculated == true)
    {
        cout << "Weighted Marks Earned: " << savedEarned << endl;
        cout << "Target Status: " << savedTargetStatus << endl;

        if (savedTargetStatus == "Not achievable")
        {
            cout << "Highest Possible Score: " << savedHighest << endl;
            cout << "Highest Possible Grade: " << savedHighestGrade << endl;
        }
        else
            cout << "Required Marks in Remaining Assessment: " << savedNeeded << "%" << endl;
    }
    else
        cout << "No target score calculated yet." << endl;
}

// Feature 4: Target Score Planner
void targetScorePlanner()
{
    double weightage, courseworkMark, targetScore;
    double remainingWeightage;

    cout << "\nTARGET SCORE PLANNER" << endl;
    cout << "Enter completed coursework weightage (%): ";
    cin >> weightage;

    if (weightage < 0 || weightage >= 100)
    {
        cout << "Invalid weightage." << endl;
        cout << "Weightage must be between 0 and 99.99%." << endl;
        return;
    }

    cout << "Enter coursework mark obtained (0-100): ";
    cin >> courseworkMark;

    if (courseworkMark < 0 || courseworkMark > 100)
    {
        cout << "Invalid coursework mark." << endl;
        return;
    }

    cout << "Enter desired final score (0-100): ";
    cin >> targetScore;

    if (targetScore < 0 || targetScore > 100)
    {
        cout << "Invalid target score." << endl;
        return;
    }

    remainingWeightage = 100 - weightage;
    savedEarned = courseworkMark * weightage / 100;
    savedNeeded = (targetScore - savedEarned) * 100 / remainingWeightage;

    cout << fixed << setprecision(2);
    cout << "\nPLANNER RESULT" << endl;
    cout << "Weighted Marks Earned: " << savedEarned << endl;

    if (savedNeeded < 0)
        savedNeeded = 0;

    if (savedNeeded > 100)
    {
        savedTargetStatus = "Not achievable";
        savedHighest = savedEarned + remainingWeightage;
        savedHighestGrade = getGrade(savedHighest);

        cout << "Target Status: " << savedTargetStatus << endl;
        cout << "Highest Possible Score: " << savedHighest << endl;
        cout << "Highest Possible Grade: " << savedHighestGrade << endl;
    }
    else
    {
        savedTargetStatus = "Achievable";

        cout << "Target Status: " << savedTargetStatus << endl;
        cout << "Required Marks in Remaining Assessment: " << savedNeeded << "%" << endl;
    }
    targetCalculated = true;
}

// Convert numerical score into letter grade
string getGrade(double score)
{
    if (score >= 90)
        return "A+";
    else if (score >= 80)
        return "A";
    else if (score >= 75)
        return "A-";
    else if (score >= 70)
        return "B+";
    else if (score >= 65)
        return "B";
    else if (score >= 60)
        return "B-";
    else if (score >= 55)
        return "C+";
    else if (score >= 50)
        return "C";
    else if (score >= 45)
        return "D";
    else
        return "F";
}


// Convert numerical score into grade point
double getGradePoint(double score)
{
    if (score >= 90)
        return 4.00;
    else if (score >= 80)
        return 4.00;
    else if (score >= 75)
        return 3.67;
    else if (score >= 70)
        return 3.33;
    else if (score >= 65)
        return 3.00;
    else if (score >= 60)
        return 2.67;
    else if (score >= 55)
        return 2.33;
    else if (score >= 50)
        return 2.00;
    else if (score >= 45)
        return 1.00;
    else
        return 0.00;
}


// Convert letter grade into grade point
double convertGrade(string grade)
{
    for (int i = 0; i < grade.length(); i++)
    {
        grade[i] = toupper(grade[i]);
    }

    if (grade == "A+" || grade == "A")
        return 4.00;
    else if (grade == "A-")
        return 3.67;
    else if (grade == "B+")
        return 3.33;
    else if (grade == "B")
        return 3.00;
    else if (grade == "B-")
        return 2.67;
    else if (grade == "C+")
        return 2.33;
    else if (grade == "C")
        return 2.00;
    else if (grade == "D")
        return 1.00;
    else if (grade == "F")
        return 0.00;
    else
        return -1;
}

int main()
{
    int choice;

    do
    {
        cout << "MYELEARN ASSISTANT SYSTEM" << endl << endl;
        cout << "1. Weighted Score Calculator" << endl;
        cout << "2. GPA Estimator" << endl;
        cout << "3. Data Summary Generator" << endl;
        cout << "4. Target Score Planner" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                weightedScoreCalculator();
                break;

            case 2:
                gpaEstimator();
                break;

            case 3:
                dataSummaryGenerator();
                break;

            case 4:
                targetScorePlanner();
                break;

            case 5:
                cout << "\nThank you for using MyELearn Assistant System!" << endl;
                break;

            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 5);

    return 0;
}