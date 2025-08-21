#include<iostream>
using namespace std;

int main() 
    {
    int number;
    int prime = true;
    cout<<" Enter number =";
    cin>>number;
    if (number == 0 || number == 1) 
	{
    prime = false;
    }
    for (int a = 2; a <= number / 2; ++a) 
	{
    if (number % a == 0) 
	{
    prime = false;
    }
    }
    if (prime) 
	{
    cout<<number <<"is a prime number";
    } 
	else 
    {
    cout<< number <<"is not a prime number";
    }

    return 0;
    }
