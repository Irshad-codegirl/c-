 #include <iostream>
using namespace std;

int main() {
    char a;
    cout << "Enter the alphabet: ";
    cin >> a;
    if(a >= 'a' && a <= 'z') {
    a = a - ('a' - 'A');
    }
    if(a == 'A') {
    cout << "Entered by user is A" << endl;
    } else {
    cout << "Entered by user is not A" << endl;
    }

    return 0;
}

