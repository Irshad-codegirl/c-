#include <iostream>
using namespace std;

int main()
{
    float computer, chemistry, physics, english, biology;
    cout << "Enter the marks of computer: ";
    cin >> computer;
    cout << "Enter the marks of chemistry: ";
    cin >> chemistry;
    cout << "Enter the marks of physics: ";
    cin >> physics;
    cout << "Enter the marks of english: ";
    cin >> english;
    cout << "Enter the marks of biology: ";
    cin >> biology;

    float totalMarksObtained = computer + chemistry + physics + english + biology;
    float totalMarks = 500;
    float percentage = (totalMarksObtained / totalMarks) * 100;
    float average = totalMarksObtained / 5;
    char grade;

    if (percentage >= 90) {
        grade = 'A';
    } else if (percentage >= 80) {
        grade = 'B';
    } else if (percentage >= 70) {
        grade = 'C';
    } else if (percentage >= 60) {
        grade = 'D';
    } else {
        grade = 'F';
    }

    cout << "Obtained marks = " << totalMarksObtained << endl;
    cout << "Total marks = " << totalMarks << endl;
    cout << "Average = " << average << endl;
    cout << "Percentage = " << percentage << "%" << endl;
    cout << "Grade = " << grade << endl;

    return 0;
}

