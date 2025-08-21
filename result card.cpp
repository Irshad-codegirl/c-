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
    char g;

    if (percentage >= 90) {
        g = 'A';
    } else if (percentage >= 80) {
        g = 'B';
    } else if (percentage >= 70) {
        g = 'C';
    } else if (percentage >= 60) {
        g = 'D';
    } else {
        g = 'F';
    }
	cout << "lllllllllllllllllLLLLLLLLLLL = "  << endl;

    cout << "Obtained marks = " << totalMarksObtained << endl;
    cout << "Total marks = " << totalMarks << endl;
    cout << "Average = " << average << endl;
    cout << "Percentage = " << percentage << "%" << endl;

    cout << "Grade = " << g << endl;

    return 0;
}

