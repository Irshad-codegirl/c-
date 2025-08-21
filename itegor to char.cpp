#include <iostream>
#include <string>
using namespace std;

  string digit(char digit) {
    switch(digit) {
    case '0':
    return "zero";
    case '1':
	return "one";
    case '2':
	return "two";
    case '3':
	return "three";
    case '4':
	return "four";
    case '5':
	return "five";
    case '6':
	return "six";
    case '7':
	return "seven";
    case '8':
	return "eight";
    case '9':
	return "nine";
    default:
    return "";
    }
}

int main() {
    string number;
    cout << "Enter an integer: ";
    cin >> number;
    
    for(char digit : number) {
     cout << digit(digit) << " ";
    }
    cout << endl;

    return 0;
}

