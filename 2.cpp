#include <iostream>
using namespace std;

int main() {
    int num1, num2;

    // Taking input from the user
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;

    // Comparing the two numbers and displaying the result
    if (num1 > num2) {  
        cout << "The first number (" << num1 << ") is greater." << endl;
    } else if (num2 > num1) {
        cout << "The second number (" << num2 << ") is greater." << endl;
    } else {
        cout << "Both numbers are equal." << endl;
    }

    return 0;
}

