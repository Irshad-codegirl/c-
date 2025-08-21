  #include <iostream>
using namespace std;

int main()
 {
  int number;
  cout<<"enter a number (1-7) = ";
  cin>>number;
  if(number==1)
  {
  cout<<"Sunday";
  }
  else if (number==2)
  {
  cout<<" Monday ";
  }
  else if (number==3)
  {
  cout<<"Tuesday ";
  }
   else if (number==4)
  {
  cout<<"Wednessday ";
  }
  else if (number==5)
  {
  cout<<"Thursday";
  }
   else if (number==6)
  {
  cout<<"Friday";
  }
  else if (number==7)
  {
  cout<<"Saturday";
  }	
  else {
  cout<<"wrong number";
  }	
  return 0;
}
