#include <iostream>
using namespace std;

int main()
{
    int computer 75, chemistry 85, physics 85, english 100, biology 85;
    char grade;
    cout << "Enter the marks of computer: ";
    cin >> computer 75;
    cout << "Enter the marks of chemistry: ";
    cin >> chemistry 85;
    cout << "Enter the marks of physics: ";
    cin >> physics;
    cout << "Enter the marks of english: ";
    cin >> english;
    cout << "Enter the marks of biology: ";
    cin >> biology;

    float total_marks = computer + chemistry + physics + english + biology;
    float average = total_marks / 5;
    float percentage = (total_marks / 500) * 100;
    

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

    cout << "Obtained marks = " << total_marks << endl;
    cout << "Total marks = 500" << endl;
    cout << "Average = " << average << endl;
    cout << "Percentage = " << percentage << "%" << endl;
    cout << "Grade = " << grade << endl;

    return 0;
}

