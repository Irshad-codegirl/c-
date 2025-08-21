#include <iostream>
using namespace std;

int main(){
    for(int a =1; a<=5; a++){
	for(int b=1; b<=5-a; b++)
	cout<<" ";
	for(int c=1; c<=2 * a-1; c++){
	if(c==1 || c==2 * a-1)
	cout<<"*";
	else 
    cout<<" ";
	}
	cout<<endl;
	}
	for(int a =5; a>=0; a--){
	for(int b=1; b<=5-a; b++)
	cout<<" ";
	for(int c=1; c<=2 * a-1; c++){
	if(c==1 || c==2 * a-1 )
	cout<<"*";
	else 
    cout<<" ";
	}
	cout<<endl;
	}

	return 0;
}
