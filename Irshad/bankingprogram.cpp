/*Yeh program ek banking system hai jahan 3 customers ka naam aur balance enter kiya jata hai. 
User ko options diye jate hain phr un option sy  user apne customers ka balance dekh sakta hai,
 paise deposit ya withdraw kar sakta hai.*/

#include <iostream>
using namespace std;

struct Customer {
    string name;
    double balance;
};

int main() {
    const int numCustomers = 3; 
    Customer customers[numCustomers];
    for (int i = 0; i < numCustomers; i++) {
    cout << "Enter name of customer " << (i + 1) << ": ";
    cin >> customers[i].name;
    cout << "Enter balance of customer " << (i + 1) << ": ";
    cin >> customers[i].balance;
    }
    int choice;
    do {
    cout << "\n1. View Balances\n2. Deposit Money\n3. Withdraw Money\n4. Exit\n";
    cout << "Enter your choice: ";
    cin >> choice;
    if (choice == 1) {
    for (int i = 0; i < numCustomers; i++) {
    cout << "Customer: ";
	cin>> customers[i].name;
	cout<< "Balance: ";
	cin >>customers[i].balance;
    }
    } else if (choice == 2) {
    string name;
    double amount;
    cout << "Enter customer name: ";
    cin >> name;
    cout << "Enter amount to deposit: ";
    cin >> amount;
    for (int i = 0; i < numCustomers; i++) {
    if (customers[i].name == name) {
    customers[i].balance += amount;
    cout<<"New Balance for " << name << ": $" << customers[i].balance << endl;
    break;
    }
    }
    } else if (choice == 3) {
    string name;
    double amount;
    cout << "Enter customer name: ";
    cin >> name;
    cout << "Enter amount to withdraw: ";
    cin >> amount;
    for (int i = 0; i < numCustomers; i++) {
    if (customers[i].name == name) {
    if (customers[i].balance >= amount) {
    customers[i].balance -= amount;
    cout << "New Balance for " << name << ": " << customers[i].balance << endl;
    } else {
    cout << "Insufficient balance!" << endl;
    }
    break;
    }
    }
    }
    } while (choice != 4);

    return 0;
}

