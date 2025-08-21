 #include <iostream>
using namespace std;

int main()
{
 int com, chem, phy,eng, bio ;
 float  avg,per;
 cout<<"enter the marks of com =";
 cin>>com;
 cout<<"enter the marks of chem =";
 cin>>chem;
 cout<<"enter the marks of phy :";
 cin>>phy;
 cout<<"enter the marks of eng :";
 cin>>eng;
  cout<<"enter the marks of bio:";
  cin>>bio;
  cout<<"obtained marks ="<< com+chem+phy+eng+bio<<endl;
  cout<<"total marks = 500"<<endl;
  avg =(com+chem+phy+eng+bio)/5.0;
  per =(com+chem+phy+eng+bio)/500.0*100;
  cout<<"average ="<<avg<<endl;
  cout<<"percentage ="<<per<<endl;
  cout<<" Grade = ";
  if(per>= 60){
  cout<<"A ";
  }
  else if (per>=45  && per<=60){
  cout<<"B ";
  }
 
   else {
  cout<<"Fail";
  }

return 0;
}

