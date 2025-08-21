#include<iostream>
using namespace std;

// Function to calculate the square
void sq() {
    int a;
    cout << "Enter value of a: ";
    cin >> a;
    int square = a * a;
    cout << "Square is = " << square << endl<<endl;
}
  void arith() {
    int a=2;
    cout << "Enter number 2 : ";
    cin >> a;
    cout << "arithmetic operations are : "<<" addition (+) " << endl
    <<"subtraction (-)  "<<endl<<"multiplycation (*) "<<endl
    <<"division (/) \n"<<endl;
}
 void great() {
    int n1,n2;
    cout << "enter 1st number : ";
    cin >> n1;
    cout << "enter 2nd number : ";
    cin >> n2;
    if(n1>n2){
    cout<<"1st number is greater";
	}else{
	cout<<"2nd number is greater"<<endl<<endl;
	}
}
	void small() { 
    int n1,n2;
    cout << "enter 1st number : ";
    cin >> n1;
    cout << "enter 2nd number : ";
    cin >> n2;
    if(n1<n2){
    cout<<"1st number is smaller";
	}else{
	cout<<"2nd number is smaller"<<endl<<endl;
	}	
    }
    
    void even() { 
    int n;
    cout << "enter number : ";
    cin >> n;
    if(n%2==0){
    cout<<"your number is already even "<<endl;
	}else{
	cout<<"number is converted into even =  "<<n+1<<endl<<endl;
	}	
    }
    
    void odd() { 
    int x;
    cout << "enter number : ";
    cin >> x;
    if(x%2!=0){
    cout<<"your number is already odd "<<endl;
	}else{
	cout<<"number is converted into odd =  "<<x+1<<endl<<endl;
	}	
    }
 
   void mul() { 
    int y;
    cout << "enter number : ";
    cin >> y;
    int multiplycation = y*10;
	cout<<"your number multiply with 10 = "<<multiplycation<<endl<<endl;	
    }
    
  
int main() {
    int choice;
    do {
    cout << "Press 1 for square: " << endl
    << "Press 2 for arithmetic operation: " << endl
    << "Press 3 to display greater: " << endl
    << "Press 4 to display less: " << endl
    << "Press 5 for even conversion: " << endl
    << "Press 6 for odd conversion: " << endl
    << "Press 7 for multiply with 10: " << endl
    << "Press 8 to exit: " << endl<<endl;
    cout << "Choose an option: ";
    cin >> choice;  // Input for choice
    if (choice == 1) {
    sq();
    } else if (choice == 2) {
     arith();
    } else if (choice == 3) {
    great();
    } else if (choice == 4) {
    small();
    } else if (choice == 5) {
    even();
    } else if (choice == 6) {
    odd();
    } else if (choice == 7) {
    mul();
    }
    } while (choice < 8);  // Loop continues until choice is 8

    return 0;
}

//#include<iostream>
//using namespace std;
//
//char  one (){
//	return 'a';
//}
//main (){
//	char n=one();
//	cout<<n<<endl;
//}

/*#include<iostream>
using namespace std;

void sum(){
  int n1,n2;
  cout<<"enter 1st number : ";
  cin>>n1;
  cout<<"enter 2nd number : ";
  cin>>n2;
  cout<<"sum is = "<<n1+n2<<endl;	
}
void sub(){
  int n1,n2;
  cout<<"enter 1st number : ";
  cin>>n1;
  cout<<"enter 2nd number : ";
  cin>>n2;
  cout<<"substraction is = "<<n1-n2<<endl;	
}
void mul(){
  int n1,n2;
  cout<<"enter 1st number : ";
  cin>>n1;
  cout<<"enter 2nd number : ";
  cin>>n2;
  cout<<"multi[lycation] is = "<<n1*n2<<endl;	
}
void div(){
  int n1,n2;
  cout<<"enter 1st number : ";
  cin>>n1;
  cout<<"enter 2nd number : ";
  cin>>n2;
  cout<<"division is = "<<n1/n2<<endl;	
}
int main (){
	int n;
	cout<<"press 1 for addition : "<<endl;
	cout<<"press 2 for subtraction : "<<endl;
	cout<<"press 3 for multiplication : "<<endl;
	cout<<"press 4 for division : "<<endl;
	cin>>n;
	if (n==1){
	sum();
	}
	else if (n==2){
	sub();	
	}
	else if (n==3){
	mul();	
	}
	else if (n==4){
	div();	
	}
}*/


// #include<iostream>
// using namespace std;
// 
// void displaymydata(){
// 	cout<<"my name is Irshad \n";
// 	cout<<"my father name is Mureed Ahmad \n";
// 	cout<<"my city is Lahore  \n";
// }
// main (){
// 	displaymydata();
// }
 
 /*#include<iostream>
 using namespace std;
 
 int reminderandquation(int a, int b);
 
 int main (){
 	int a,b;
 	cout<<"enter first number : ";
 	cin>>a;
 	cout<<"enter second number : ";
 	cin>>b;
 	int reminder = a % b;
 	int quation = a / b;
 	cout<<"reminder is :"<<reminder<<endl;
 	cout<<"quation is :"<<quation<<endl;	
 
 }*/
 
 
 
 
 /*#include<iostream>
using namespace std;

 float average(int total);
 
 int main (){
 int  urdu,eng,phy,chem,total=0;
  cout<<"enter marks of urdu : ";
  cin>>urdu;n                   
  cout<<"enter marks of eng : ";
  cin>>eng;                     
  cout<<"enter marks of phy : ";
  cin>>phy;
  cout<<"enter marks of chem : ";
  cin>>chem;
  total= urdu + eng + chem + phy ;
  cout<<"total marks : "<<total<<endl;
  float avg = average( total);
  cout<<" average is : "<<avg<<endl; 	
  return 0;
  }
  float average (int total){
  return total /4.0;
  }*/
  
  

/*#include<iostream>
using namespace std;
int myelement (int arr[],int size){
	int max=arr[0];
	for (int i=1;i<size; i++){
	if (arr[i]>max){
	max=arr[i];
   }
   }
   return max;
   }
   int main (){
   	int numbers []={3,5,7,2,8,6};
   	int size = sizeof (number)/sizeof(number[0]);
   	int maximum =maxelement (numbers,size);
   	cout<<"maximum element in the array : "<<maximum<<endl;
   	return 0;
   }*/


// #include<iostream>
// using namespace std;
// 
// void myfunction (int mynumber[5]){
//  for (int i=0; i<5; i++){
//  cout<<mynumber[i]<<endl;
//  }
// }
//  int main (){
//  	int mynumber[5]={10,20,30,40,50};
//  	myfunction(mynumber);
//  	return 0;
//  }
