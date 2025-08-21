   #include <iostream>
   using namespace std;
 
    int main(){
 	
	 int a,b;
	 cout<<"enter the value of a :";
	 cin>>a;
	 cout<<"enter the value of b :";
	cin>>b;
	int c= a;
    a = b;
    b = c;
    cout << "Value of a: " << a <<endl;
    cout << "Value of b: " << b << endl;
	 
 	
 	return 0;
 }

