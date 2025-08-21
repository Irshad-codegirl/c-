#include <iostream>
using namespace std;
  
  int main (){
    int row1,col1,row2,col2;
    cout<<"enter size of row for 1st matrix :  ";
  	cin>>row1;
  	cout<<"enter size of col for 1st matrix :  ";
  	cin>>col1;
  	int matrix1[row1][col1];
  	cout<<"enter 1st matrix element : ";
  	for (int i=0;i<row1; i++){
  	for (int j=0;j<col1; j++){
  	cin>>matrix1[i][j];
	}
    }
    int matrix2[row2][col2];
	cout<<"enter 2nd matrix element : ";
    for (int i=0;i<row2; i++){
  	for (int j=0;j<col2; j++){
  	cin>>matrix2[i][j];
  	cout<<endl;
  	if (col1==row2){
  	int mul[row1][col2];
  	for (int i = 0; i<row1;i++){
  	for (int j=0;j<col2; j++){
  	mul[i][j]=0;
  	for (int k=0; k<col1; k++){
  	mul [i][j] +=matrix1[i][j]*matrix2[k][j];
	}
	}
    }
    }
    cout<<"matrix multiplycation "<<endl;
    for (int i=0; i<row1; i++){
    for(int j=0; j<col2; j++){
    cout<<mul[i][j]<<"  ";
	}
	cout<<endl;
	}
	}
	else 
	{
	cout<<" matrix multiplycation is not possible "
	}
	}	
    return 0;
    }
  
//  int main (){ 
//  int a[5][5]={{1,1,1,1,1,},{2,2,2,2,2},{3,3,3,3,3},{4,4,4,4,4},{5,5,5,5,5}};
//  for (int i=0; i<5; i++){
//  for (int j=0; j<5; j++){
//  cout<<a[i][j]<<"  ";
//  }
//  cout<<endl;
//  }
//   }
   
//   int main (){
//   
//  int mynumber[5]={10,20,30,40,50};
//  for ( int i=0; i<sizeof ( mynumber) / sizeof(mynumber[0]); i++){
//  cout<<mynumber[i]<<endl;
//  }
//  }
  
// void sum(int a=10, int b=10,int c=10){
// int d;
// d=a + b + c;
// cout<<" sum = "<<d<<endl;
// }
// int main ( ){
//  cout<<"i am in main "<<endl;
//  sum ();
//  sum(30);
// }
      
//  void sum(int a,int b){
//  int c;
//  c=a+b;
//  cout<<"sum = "<<c;
//  }
//
//  int main() {
//  int a, b;
//  cout<<" i am main function"<<endl;
//  cout<<"enter any two number :";
//  cin>>a>>b;
//  sum(a ,b); 
//   }
//  void myFunction() {
//  cout << "I just got executed!";
//  } 
    
//  void myFunction() {
//  cout << "I just got executed!\n";
//  }
//
//  int main() {
//  myFunction();
//  myFunction();
//  myFunction();
//  
//  return 0;
//  }

//  int main (){
//	int n;
//	cout<<" enter size of array :";
//	cin>>n;
//	int arr[n];
//	cout<<" enter element of array : ";
//	for ( int i=0; i<n; i++){
//	cin>>arr[i];
//	}
//	int sumeven=0, sumodd=0;
//	for (int i=0; i<n; i++){
//	if (arr[i] % 2==0){
//	sumeven +=arr[i];
//	}
//	else {
//	sumodd +=arr[i];	
//	}
//	}
//	cout<<"sum of even numbers :"<<sumeven<<endl;
//	cout<<" sum of odd number :"<<sumodd<<endl;
//	cout<<"defference b/w even & odd number : "<<(sumeven-sumodd)<<endl;
//	return 0;
//}

// int main ( ){
// 	int n;
// 	cout<<"enter size of array :";
// 	cin>>n;
//    int arr[n];
//    cout<<"enter " << n << "  integor : ";
//    for (int i=0; i<n; i++){     
//    cin>>arr[i];
//	}
//	int sumeven=0,sumodd=0;
//    for (int i=0; i<n;i++){
//    if (arr[i] % 2 ==0){
//    sumeven +=arr[i];
//	} 
//	else {
//    sumodd +=arr[i];
//	}
//	}
//	cout<<"sum of even numbers : "<<sumeven<<endl;
//	cout<<"sum of odd numbers : "<<sumodd<<endl;
//	cout<<"defference b/w even & odd numbers : "<<( sumeven - sumodd )<<endl;	
//	
//	return 0;	
// 
//}
 
 
// int main ( ){
//  int n;
//  cout<<" enter the number : ";
//  cin>>n;
//  if ( n % 2==0 ){
//  cout<<"even number "<<endl;
//  }
// }

// int main (){
//   unsigned long long value =1;
//   int count =0;
//   
//  do {
//   if (count % 8==0){
//   if (count > 0){
//   	cout<<endl;
//   }
//   cout<<" byte :"<<(count / 8)+ 1<<" :";
//   } 
//   cout<<value<<"  ";
//   value *=2;
//   count ++;
//  }
//  while (count < 64);
//  cout<<endl;
//  
//   return 0;
// }

//  int main (){
//  int n;
//  cout<<" enter size of array :";
//  cin>>n;
//  int arr[n];
//  cout<<" enter the value of array ";
//  for (int i=0; i<n;i++){
//  cin>>arr[i];
//  }
//  int max=arr[0],min=arr[0];
//  for (int i=1; i<n;i++){
//  if (arr[i]>max){
//  	max=arr[i];
//  }
//  if (arr[i]<min){
//  min=arr[i];
//  }
//  }
//  cout<<" max value :"<<max<<endl;
//  cout<<" min value :"<<min<<endl;
//  int fact=1;
//  for (int i=1; i<=max; i++){
//  	fact*=i;
//  }
//  cout<<" the factorial of "<<max<<" is = "<<fact;
//  
//  return 0;
//}
   
  
//[ arrays with loop] 	string name [4]={" HAFSA ","AREEBA ","ANILA ","NAFEESA"};
//	for (int i=0;i<4;i++){
//	cout<<name[i]<<endl;
//	}
//	

// int main (){
//  int a[5]={2,4,7,5,8};	
// 	a[2] =40;
//	cout<<a[2];
//	a[7]=50;
//	cout<<a[7]; 
//	return 0;
// }
  
// int main (){
// 	int a=0,b=1,c,n;
// 	cout<<" enter number :";
// 	cin>>n;
// 	for (int i=0; i<=n; i++){
// 	cout<<a<<" ";
// 	c=a+b;
// 	a=b;
// 	b=c;
//	 }
//	 	 cout<<endl;
//	 return 0;
// }
//int main (){
//   int a, b;
//   cout<<"enter value of a :";
//   cin>>a;
//   cout<<"enter value of b :";
//   cin>>b;
//   int c=a;
//   a=b;
//   b=c;
//   cout<<" value of a "<<a<<endl;
//   cout<<" value of b "<<b<<endl;     
//
//  return 0;
//  }

// int main ( ){
// 	int num, reverse=0,reminder;
// 	cout<<" enter number : ";
// 	cin>>num;
// 	int original_num = num; 
// 	while (num != 0){
// 	reminder =  num % 10;
// 	reverse = reverse*10+ reminder;
// 	num/=10;
//	 }
//	  cout << "The reverse of " << original_num << " is: " << reverse << endl;
//	 return 0;
//
// }


//int main ( ){
//	int a=2,b= 20,c;
//	cout<<" prime numbers : ";
//    while ( a < b){
//    	c=0;
//    for ( int i=2; i <=a/2; i++){
//    if ( a % i==0){
//    c=1;
//    break;
//	}
//	}
//	if (c==0)
//	cout<<a<<" ";
//	a++;
//	}
//	
//	return 0;
//}
 
// int main (){
// 	int num, digit1,digit2,digit3,sum;
// 	cout<<" enter number :";
// 	cin>>num;
// 	digit1=num % 100;
// 	digit2=num % 10;
// 	digit3=num % 10;
// 	sum=digit1 + digit2 + digit3;
// 	cout<<" sum "<<sum;
// 	
// 	return 0;
// }

//#include <iostream>
//using namespace std;
//
// int main ( ){
// 	int num;
// 	cout<<" enter the number :";
// 	cin>>num;
// 	int a =1;
// while ( num/a >= 10){
// 	a*=10;
// }
// cout<<" digit are separate :";
//  while  ( a>0){
//  	int digit =num/a;
//  	cout<< digit<<" ";
//  	num %=a;
//  	a/=10;
//  }
//   cout<<endl;
//   return 0;
// }

//#include <iostream>
//using namespace std;
//
// int main (){
// int num, sum=0;
// cout<<" enter the number: ";
// cin>>num;
//  while ( num != 0){
//  	sum += num % 10;
//  	num /= 10;
//  }	
//  cout<<" sum of digit : "<<sum<<endl;
// 	return 0;
// }

//#include <iostream>
//using namespace std;
//
//int main() {
//    int x = 20;
//    if (x <= 1) {
//    
//    } else {
//    for (int x = 2; x < 20; x++) {
//    int i;
//    for (i = 2; i < x; i++) {
//    if (x % i == 0) {
//    break;
//    }
//    }
//    if (i == x) {
//    cout << x << " ";
//    }
//    }
//    cout << endl;
//    }
//
//    return 0;
//}

