 #include<iostream>
 using namespace std;
 
 int main(){

    char operation;
	int num1,num2;
	cout<<"Enter the number 1=";
	cin>>num1;
	cout<<"enter the arithmatic operator ( +,-,*,/) =" ;
	cin>>operation;
	cout<<"Enter the number 2=";
	cin>>num2;
	switch (operation){
	case '+':
	cout<<"result = "<<num1+num2<<endl;
	break;
	case '-':
	cout<<"result = "<<num1-num2<<endl;
	break;
	case '*':
	cout<<"result = "<<num1*num2<<endl;
	break;
	case '/':
	switch (num2==0){
	case 1:
	cout<<"error : division by zero is not allowed ";
	break;
	case 0:
	cout<<"result = "<<num1/num2<<endl;	
	break;
	}
    break;

    default:
    cout<<"error:invalid operator";
	break;
	}
	    return 0;	
	}
    
    
    
    
    
    
  
	 
