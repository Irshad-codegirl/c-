#include <iostream>
using namespace std;

int main() {
    double a, b, c;
    cout << "Enter the First value: ";
    cin >> a;
    cout << "Enter the Second  value: ";
    cin >> b;
    cout << "Enter the third value: ";
    cin >> c;
    if (a > b && a > c){
    cout << "greatest value is: " <<a<<endl;
    } 
    else if (b > a && b > c)
	{
    cout << "greatest value is: " <<b<<endl;		
	}
	else if  (b > a && b > c)
	{
	cout << "greatest value is: " <<c<<endl;
	}
	
	else 
	{
	cout << "greatest value is: " <<c<<endl;
	}
    if (a < b && a < c )
	{
	cout << "lowest value is: " <<a<<endl;
    }
    else if (b < a && b < c)
	{
    cout << "lowest value is: " <<b<<endl;		
	}
	else if (b < a && b < c)
	{
	cout << "lowest value is: " <<c<<endl;
	}
    else if ( a==b && b==c)
	{
	cout<<" all values are equal ";
    }
   	else 
	{
	cout <<"lowest value is: " <<c<<endl;
	}
    
    return 0;
}

