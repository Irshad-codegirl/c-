#include <iostream>
using namespace std;

int main() {
    int n,a, b, c;
    cout << "Enter number of rows: ";
    cin >> n;
    for (int a = 1; a <= n; a++) {
    for (int b = 1; b<= n - a; b++)
    cout << " ";
    for (int c = 1; c <= 2 * a - 1; c++) {
    if (c == 1 || c == 2 * a - 1)
    cout << "*";
    else
    cout << " ";
    }
    cout << endl;
    }
    
    for (int a = n - 1; a >= 1; a--) {
    for (int b = 1; b <= n - a; b++)
    cout << " ";
    for (int c = 1; c <= 2 * a - 1; c++) {
    if (c == 1 || c == 2 * a - 1)
    cout << "*";
    else
    cout << " ";
    }
    cout << endl;
    }

    return 0;
}

