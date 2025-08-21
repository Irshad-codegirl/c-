#include <iostream>
using namespace std;

int main() {
    int number; 
    int sum = 0;
	do {
    cout << "Koi number daaliye (0 se khatam karen): ";
    cin >> number;
    sum += number;
    } 
	while (number != 0);
    cout << "Total sum: " << sum << endl;

    return 0;
}

