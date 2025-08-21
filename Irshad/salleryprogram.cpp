/* Yeh program user se total salary aur working days input karta hai, phir working days ke mutabiq
   us mahine ki salary calculate karta hai, agar working days 30 se zyada hoon to invalid input ka
    message deta hai.*/
  
  #include<iostream>
using namespace std;

int main()
{
	float ts,wd;
	cout<<"enter your total salary :";
	cin>>ts;
	cout<<"enter your working days :";
	cin>>wd;
	if (wd<=30){
	cout<<"your salary of the month is = "<<(ts/30)*wd;
	}
	else {
	cout<<"your working days are invalid";
	}
	return 0;
}
