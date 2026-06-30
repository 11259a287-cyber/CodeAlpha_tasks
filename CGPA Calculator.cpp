#include <iostream>
#include <iomanip>
#include <vector>
using namespace std;

class Course
{
public:
    string name;
    char grade;
    int credits;
    float gradePoint;
};

float getGradePoint(char grade)
{
    switch (toupper(grade))
    {
    case 'O':
        return 10.0;
    case 'A':
        return 9.0;
    case 'B':
        return 8.0;
    case 'C':
        return 7.0;
    case 'D':
        return 6.0;
    case 'E':
        return 5.0;
    case 'F':
        return 0.0;
    default:
        return -1;
    }
}

int main()
{
    int n;
    cout << "=====================================\n";
    cout << "        CGPA CALCULATOR\n";
    cout << "=====================================\n";

    cout << "Enter Number of Courses: ";
    cin >> n;

    vector<Course> courses(n);

    float totalGradePoints = 0;
    int totalCredits = 0;

    for (int i = 0; i < n; i++)
    {
        cout << "\nCourse " << i + 1 << endl;

        cout << "Course Name: ";
        cin >> courses[i].name;

        do
        {
            cout << "Grade (O/A/B/C/D/E/F): ";
            cin >> courses[i].grade;

            courses[i].gradePoint = getGradePoint(courses[i].grade);

            if (courses[i].gradePoint == -1)
                cout << "Invalid Grade! Enter Again.\n";

        } while (courses[i].gradePoint == -1);

        cout << "Credit Hours: ";
        cin >> courses[i].credits;

        totalCredits += courses[i].credits;
        totalGradePoints += courses[i].gradePoint * courses[i].credits;
    }

    float cgpa = totalGradePoints / totalCredits;

    cout << "\n\n========== RESULT ==========\n";

    cout << left << setw(15) << "Course"
         << setw(10) << "Grade"
         << setw(10) << "Credits"
         << setw(12) << "Points" << endl;

    cout << "---------------------------------------------\n";

    for (int i = 0; i < n; i++)
    {
        cout << left << setw(15) << courses[i].name
             << setw(10) << courses[i].grade
             << setw(10) << courses[i].credits
             << setw(12) << courses[i].gradePoint << endl;
    }

    cout << "---------------------------------------------\n";
    cout << "Total Credits : " << totalCredits << endl;
    cout << "Total Grade Points : " << totalGradePoints << endl;

    cout << fixed << setprecision(2);
    cout << "Final CGPA : " << cgpa << endl;

    if (cgpa >= 9.0)
        cout << "Performance : Outstanding\n";
    else if (cgpa >= 8.0)
        cout << "Performance : Excellent\n";
    else if (cgpa >= 7.0)
        cout << "Performance : Very Good\n";
    else if (cgpa >= 6.0)
        cout << "Performance : Good\n";
    else if (cgpa >= 5.0)
        cout << "Performance : Average\n";
    else
        cout << "Performance : Needs Improvement\n";

    cout << "=============================\n";

    return 0;
}
