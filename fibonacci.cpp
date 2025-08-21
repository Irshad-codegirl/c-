 #include <iostream>
 using namespace std;
 
 int main (){
 	int a=0, b=1,c,n;
 	cout<<" enter number :";
 	cin>>n;
 	for ( int i = 0; i<=n;i++){
 	for ( int j=1; j<=i; j++){
 	  cout<<a<<" ";
 	  c=a+b;
 	  a=b;
 	  b=c;
	 }
 	cout<<endl;
	 }	
   return 0;
 }
