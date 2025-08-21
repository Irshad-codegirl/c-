/*Yeh program user se students ka naam, roll number aur attendance (present ya absent) 
input karta hai, phir sab students ki attendance ko display karta */

#include <iostream>
using namespace std;

struct Student {
    string name;
    int rollNumber;
    bool isPresent;
};
int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;
    Student students[n];
    for (int i = 0; i < n; ++i) {
    cout << "Enter name of student " << i+1 << ": ";
    cin >> students[i].name;
    cout << "Enter roll number of student " << i+1 << ": ";
    cin >> students[i].rollNumber;
    char present;
    cout << "Is the student present? (y/n): ";
    cin >> present;
    students[i].isPresent = (present == 'y' || present == 'Y');
    }
    cout << "\nStudent Attendance:\n";
    for (int i = 0; i < n; ++i) {
    cout << "Name: " << students[i].name;
	cout << ", Roll Number: " ;
	cout<< students[i].rollNumber ;
	cout<< ", Present: " << (students[i].isPresent ? "Yes" : "No") << endl;
    }

    return 0;
}

