 #include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    int a = 1;
    while (num / a >= 10) {
    a *= 10;
    }
    cout << "Digits of the number are: ";
    while (a > 0) {
    int digit = num / a;
    cout << digit << " ";
    num %= a;
    a /= 10;
    }
    cout << endl;

    return 0;
}

