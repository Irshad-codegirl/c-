#include<iostream>
using namespace std;

int main()
{
	float ts,wd;
	cout<<"enter your total salary :";
	cin>>ts;
	cout<<"enter your working days :";
	cin>>wd;
	cout<<"your salary of the month is = "<<(ts/30)*wd;
	return 0;
}
