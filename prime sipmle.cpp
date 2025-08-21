#include <iostream>
using namespace std;

int main() {
    int number = 0;
    if (number <= 1) {
    cout << "There are no prime numbers less than or equal to " << number << "." << endl;
    }
    else {
    cout << "Prime numbers up to " << number << " are: " << endl;
    for (int num = 2; num <= number; num++) {
    int i;
    for (i = 2; i < num; i++) {
    if (num % i == 0) {
    break; // aye number prime nai
    }
    }
    if (i == num) {
    cout << num << " "; // number prime ha 
    }
    }
    cout << endl;
    }

    return 0;
}
 Online C++ compiler to run C++ program online

