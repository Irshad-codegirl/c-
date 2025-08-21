#include<iostream>
using namespace std;

int main(){
	float m,t,w,T,f,s,S;
	cout<<"Enter the steps of monday:";
	cin>>m;
	cout<<"Enter the steps of Tuesday:";
	cin>>t;
	cout<<"Enter the steps of Wensday:";
	cin>>w;
	cout<<"Enter the steps of Thursday:";
	cin>>T;
	cout<<"Enter the steps of Friday:";
	cin>>f;
	cout<<"Enter the steps of Saturday:";
	cin>>s;
	cout<<"Enter the steps of Sunday:";
	cin>>S;
      int sum=0;
      sum=m+t+w+T+f+s+s;
	
	float average= sum/7;
	cout<<"_____________________________\n";
	cout<<"Your Total steps:"<<sum<<endl;
	cout<<"Average Steps Per Day:"<<average<<endl;
    cout<<"_____________________________\n";

	return 0;
	
}
