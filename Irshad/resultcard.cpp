/*Yeh program 5 subjects  ke marks input karta hai, total marks, average, aur percentage calculate
 karta hai, aur phir percentage ke hisaab se grade assign karta hai.*/

#include <iostream>
using namespace std;

int main()
{
    float computer, chemistry, physics, english, biology, percentage;
    cout << "Enter the marks of computer = ";
    cin >> computer;
    cout << "Enter the marks of chemistry = ";
    cin >> chemistry;
    cout << "Enter the marks of physics = ";
    cin >> physics;
    cout << "Enter the marks of english = ";
    cin >> english;
    cout << "Enter the marks of biology = ";
    cin >> biology;
    float totalMarksObtained = computer + chemistry + physics + english + biology;
    float totalMarks = 500;
    float average = totalMarksObtained / 5;
    percentage = (totalMarksObtained / totalMarks) * 100;
    cout << "Obtained marks = " << totalMarksObtained << endl;
    cout << "Total marks = " << totalMarks << endl;
    cout << "Average = " << average << endl;
    cout << "Percentage = " << percentage << "%" << endl;

    if (percentage >= 60 && percentage <= 80) {
    cout << "Grade: A" << endl;
    }
    else if (percentage >= 40 && percentage < 60) {
    cout << "Grade: B" << endl;
    }
    else {
    cout << "Grade: F" << endl;
    }

    return 0;
}

