#include <iostream>
using namespace std;

struct Employee {
    string name;
    float basicSalary;
    float allowances;
    float deductions;
    float netSalary;
};

int main() {
    int n;
    cout << "Enter number of employees: ";
    cin >> n;
    Employee employees[n];
    for (int i = 0; i < n; ++i) {
    cout << "Enter name of employee " << i+1 << ": ";
    cin >> employees[i].name;
    cout << "Enter basic salary of employee " << i+1 << ": ";
    cin >> employees[i].basicSalary;
    cout << "Enter allowances of employee " << i+1 << ": ";
    cin >> employees[i].allowances;
    cout << "Enter deductions of employee " << i+1 << ": ";
    cin >> employees[i].deductions;
    employees[i].netSalary = employees[i].basicSalary + employees[i].allowances - employees[i].deductions;
    }
    cout << "\nEmployee Salary Details:\n";
    for (int i = 0; i < n; ++i) {
    cout << "Name: "<<employees[i].name<< ", Net Salary: "<< employees[i].netSalary << endl;
    }
    return 0;
}

