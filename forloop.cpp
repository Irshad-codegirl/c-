#include <iostream>
using namespace std;

int main() {
    int init, condition;
    cout<<"Enter the first value = ";
    cin>>init;
    cout<<"Enter the last value = ";
    cin>>condition;

    for (int a = init; a <= condition; a++) 
	{
    cout<<"N = "<<a<<endl;
    }
    if (init==0 && condition==0){
    cout<<"not natural";
	}

   return 0;
}
