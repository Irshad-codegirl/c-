  #include<iostream>
  using namespace std;
  
  void myfun(int a[],int size){
  	for (int i=0;i<size; i++){
  	a[i]=a[i]+5;
  }
  }
int main (){
	int a[5]={1,2,3,4,5};
	int n=5;
	myfun(a,n);
	for (int i=0; i<n;i++)
	cout<<a[i]<<"   ";
	return 0;
}




 /*#include<iostream>
 using namespace std;
 //call by value using pointers 
 void swap (int *a, int *b){                  
 	int temp= *a;
 	*a = *b;
 	*b = temp;
 }
 int main (){
 	int x=10, y=20;
 	cout<<"value of x is : "<<x<<"    value of y is : "<<y<<endl;
    swap (x,y);
 	cout<<"value of x is : "<<x<<"    value of y is : "<<y<<endl;
 }*/
 
 
 //callbyref using reference variable
  /*#include<iostream>
  using namespace std;
  
  int swap(int &a,int &b){
  	int temp=a;
  	a=b;
  	b=temp;
  }
  int main (){
  	int x=10,y=20;
  	cout<<"value of x is : "<<x<<"     value of x is : "<<y<<endl;
    swap (x,y);
    cout<<"value of x is : "<<x<<"     value of x is : "<<y<<endl;

  }*/
  
  /*#include<iostream>
 using namespace std ;
   
   int sum(){
   int a, b;
  cout<<"enter value of a : ";
  cin>>a;
  cout<<"enter value of b : ";
  cin>>b;
  int  sum= a+b;
  cout<<"sum is : "<<sum<<endl;
   }
     
   int sub(){
   int a, b;
  cout<<"enter value of a : ";
  cin>>a;
  cout<<"enter value of b : ";
  cin>>b;
  int  sub= a-b;
  cout<<"subtraction is : "<<sub<<endl;
   }
       
   int mul(){
   int a, b;
  cout<<"enter value of a : ";
  cin>>a;
  cout<<"enter value of b : ";
  cin>>b;
  int  mul= a*b;
  cout<<"multiplycation is : "<<mul<<endl;
   } 
        
   float div(){
   float a, b;
  cout<<"enter value of a : ";
  cin>>a;
  cout<<"enter value of b : ";
  cin>>b;
  float  div= a/b;
  cout<<"subtraction is : "<<sub<<endl;
   }	
   
 int main (){
 	int choice;
 	do{
 	cout<<"press 1 for addition  : "<<endl
	<<"press 2 for subtraction : "<<endl<<"press 3 for multiplycation : "<<endl
	<<"press 4 for division : "<<endl;
	cout<<"choose an option : "<<endl;
	cin>>choice;
	if (choice==1){
	sum();
	}
	else if (choice==2){
	sub();
	}
	else if (choice==3){
	mul();
	}
	else if (choice==4){
	div();
	}
	else {
	cout<<" invalid number "<<endl;
	}
  
	} while (choice < 5);
	return 0;
 }*/
 
  
