#include<iostream>
using namespace std;

bool isPrime(int number) {
    if (number <= 1) 
    {
    return false; 
    }
    for (int i = 2; i <= number / 2; ++i) 
    {
    if (number % i == 0) 
     {
    return false; 
   }
    }
    return true;
   }
   
    int main() 
   {
    cout << "Prime numbers: ";
    for (int number = 2; number < 10; ++number) 
    {
    if (isPrime(number)) 
    {
    cout << number << " "; 
    }
    }
    
    cout << endl;
    return 0;
}

