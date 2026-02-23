#include <iostream>
#include <vector>
#include <iomanip>

using namespace std;

class Course
{
public:
    string grade;
    float credit;

    float getGradePoint()
    {
        if(grade == "O") return 10;
        if(grade == "A+") return 9;
        if(grade == "A") return 8;
        if(grade == "B+") return 7;
        if(grade == "B") return 6;
        if(grade == "C") return 5;
        if(grade == "P") return 4;
        return 0;
    }
};

int main()
{
    int n;
    cout << "CGPA Calculator\n";
    cout << "Enter number of courses: ";
    cin >> n;

    vector<Course> courses(n);

    for(int i = 0; i < n; i++)
    {
        cout << "\nCourse " << i + 1 << endl;
        cout << "Enter Grade (O, A+, A, B+, B, C, P, F): ";
        cin >> courses[i].grade;

        cout << "Enter Credit Hours: ";
        cin >> courses[i].credit;
    }

    float totalCredits = 0;
    float totalGradePoints = 0;

    for(int i = 0; i < n; i++)
    {
        float gradePoint = courses[i].getGradePoint();
        totalCredits += courses[i].credit;
        totalGradePoints += gradePoint * courses[i].credit;
    }

    float cgpa = 0;
    if(totalCredits != 0)
        cgpa = totalGradePoints / totalCredits;

    cout << fixed << setprecision(2);

    cout << "\nCourse Details\n";
    for(int i = 0; i < n; i++)
    {
        cout << "Course " << i + 1 
             << " | Grade: " << courses[i].grade
             << " | Credit: " << courses[i].credit
             << endl;
    }

    cout << "\nTotal Credits: " << totalCredits << endl;
    cout << "CGPA: " << cgpa << endl;

    return 0;
}