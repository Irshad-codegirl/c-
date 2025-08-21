#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter the number of rows: ";
    cin >> num;
    for (int a = 0; a < num; a++) {
    int value = 1;
    for (int i = 1; i < (num - a); i++) {
    cout << " "; 
    }
    for (int i = 0; i <= a; i++) {
    cout << value << " ";
    value = value * (a - i) / (i + 1);
    }
    cout << endl;
    }
    return 0;
}

