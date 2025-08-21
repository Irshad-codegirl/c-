  #include <iostream>
 using namespace std;
 
 int main(){
  int num,digit1,digit2,digit3,sum;
 	cout<<"enter number:";
 	cin>>num;
 	digit1 = num/100;
 	digit2 =num % 10;
 	digit3=num%10;
 	sum = digit1+digit2+digit3;
 	cout<<"sum ="<< sum;
	
 	return 0;
 } 
 
 
