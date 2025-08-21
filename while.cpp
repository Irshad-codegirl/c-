#include <iostream>
using namespace std;

int main() {
    int number;
    int prime = 1; 
    cout << "Ek number daaliye: ";
    cin >> number;
    if (number <= 1) {
    prime = 0;
    } 
	else {
    for (int i = 2; i < number; i++) {
    if (number % i == 0) { 
    prime = 0;
    break;
     }
     }
    }
    if (prime == 1) {
    cout << number << " ek prime number hai." << endl;
    } else {
        cout << number << " ek prime number nahi hai." << endl;
    }

    return 0;
}

/* #include <iostream>
using namespace std;

int main() {
    int num1, num2, mod1, mod2, sum;
    cout << "Pehla number daaliye: ";
    cin >> num1;
    cout << "Dusra number daaliye: ";
    cin >> num2;
    mod1 = num1 % 3; 
    mod2 = num2 % 3; 
    sum = mod1 + mod2;
    cout << "Pehle number ka modulus 3 se: " << mod1 << endl;
    cout << "Dusre number ka modulus 3 se: " << mod2 << endl;
    cout << "Dono modulus ka sum: " << sum << endl;*/
 /*   #include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Ek three-digit number daaliye: ";
    cin >> number;
    if (number < 100 || number > 999) {
        cout << "Aapne jo number diya hai, wo three-digit nahi hai!" << endl;
        return 1; 
    }
   int hundreds = number / 100;     
    int tens = (number / 10) % 10;   
    int units = number % 10;        
    cout << "Pehla digit: " << hundreds << endl;
    cout << "Dusra digit: " << tens << endl;
    cout << "Teesra digit: " << units << endl;

    return 0;
}*/


 /*#include <iostream>
using namespace std;

int main() {
    int number;

    while (true) {
    cout << "enter the number: ";
    cin >> number;
    if (number >= 0) {
    if (number <= 9) {
    cout << "wrong enter three digit number" << endl; 
    } 
	else {
    if (number <= 99) {
    cout << "wrong enter three digit number" << endl; 
    } 
	else {
   
   if (number <= 999) {
    cout << number << endl; 
    break; 
    } 
	else {
    cout << "you entered invalid number." << endl;
   }
   }
   }
   } 
   else {
   cout << "you entered invalid number." << endl;
    }
    }*/

   /* while (true) {
    cout << "enter the number: ";
    cin >> number;
    if (number >= 0) {
    if (number <= 9) {
    cout << "wrong enter three digit number" << endl; 
    } 
	else {
    if (number <= 99) {
    cout << "wrong enter three digit number" << endl; 
    } 
	else {
   
   if (number <= 999) {
    cout << number << endl; 
    break; 
    } 
	else {
    cout << "you entered invalid number." << endl;
   }
   }
   }
   } 
   else {
   cout << "you entered invalid number." << endl;
    }
    }*/

