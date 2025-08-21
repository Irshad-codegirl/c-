/*Yeh program user se expenses ka naam aur amount input karta hai, phir total expenses calculate karke 
display karta hai. User jitne bhi expenses enter karega, unka total amount dikhaya jayega.*/

#include <iostream>
using namespace std;

struct Expense {
    string name;
    float amount;
};

int main() {
    int n;
    cout << "Enter number of expenses: ";
    cin >> n;
    Expense expenses[n];
    float total = 0;
    for (int i = 0; i < n; ++i) {
    cout << "Enter name of expense " << i+1 << ": ";
    cin >> expenses[i].name;
    cout << "Enter amount of expense " << i+1 << ": ";
    cin >> expenses[i].amount;
    total += expenses[i].amount;
    }
    cout << "Total expenses: " << total << endl;

    return 0;
}

