 #include <iostream>
using namespace std;

int main()
   {
    int length,width;
    cout<<" length = ";
    cin>>length;
    cout<<"width = ";
    cin>>width;
    if (length==width){
    cout<<"this is square ";
	}
	else if (length!=width){
    cout<<" this is rectangle";
	}
	else {
	cout<<" this is not square";
	}
    return 0;
}
