#include<iostream>
using namespace std ;

    void calc(int a, int b,char c);
    
    int main (){
    int a,b;
    char c;
  
    cout<<"enter value :";
    cin>>a;
    cout<<"enter value :";
    cin>>b;
    cout<<"enter D for division, M for multiplycation, A for addiotion , S for subtraction : ";
    cin>>c;
    calc(a,b,c);
	}
		
	void calc (int x,int y,char z){
	if (z=='A'){
	cout<<"addition is :"<<x+y<<endl;
	}
	else  if (z=='M'){
	cout<<"multiplycation is :"<<x*y<<endl;
	}
	else  if (z=='S'){
	cout<<"subtraction is :"<<x-y<<endl;
	}
	else  if (z=='D'){
	if (y!=0){
	cout<<"division  is :"<<x / y<<endl;
	} else {
	cout<<"error ! division by zero is not allowed "<<endl;
	}
    }
    else {
    cout<<"invalid ! You selected wrong operator "<<endl;
	}
	}

 /*#include<iostream>
using namespace std;

  int myfact(int n, int fact=1){
   for (int i=1; i<=n; i++){
   	fact *=i;
   }
   return fact;
  }
  int main (){
  	int a;
  	cout<<"enter number : ";
  	cin>>a;
  	cout<<"factorial of number is :"<<myfact(a)<<endl;
  	return 0;
  }*/



/* #include<iostream>
 using namespace std;
 
float sum(float a,float b);
float mul(float a,float b);
float sub(float a,float b);
float div(float a,float b);
void myfun();

    int main ( ){
    int num1,num2;
    cout<<"enter num1 : ";
    cin>>num1;
    cout<<"enter num2 : ";
    cin>>num2; 
    cout<<"sum of two number is :"<<sum(num1,num2)<<endl;
    cout<<"multiplycation of two number is :"<<mul(num1,num2)<<endl;
    cout<<"subtraction of two number is :"<<sub(num1,num2)<<endl;
    cout<<"division of two number is :"<<div(num1,num2)<<endl;
    void myfun();
    return 0;	
  }
   float sum (float x,float y){
   float c= x + y;
   return c;
   }
   float mul (float x,float y){
   float m=x*y;
   return m;
  }
  float sub (float x,float y){
  	float s= x - y;
  	return s;
  }
   float div (float x,float y){
  	float d= x / y;
  	return d;
  }*/
