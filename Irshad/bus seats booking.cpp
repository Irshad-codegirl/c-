#include <iostream>
using namespace std;

int main (){
	 char seats[5]={'1', '2', '3', '4', '5'};
	 cout<<"bus seats :"<<endl;
	 for (int i=0; i<5; i++){
	 cout<<seats[i];
	 }
	 cout<<endl;
	 int seatnumber;
	 if (seats[seatnumber == '0']){
	 seats[seatnumber]== 'x';
	 cout<<"seats "<<seatnumber<<"is already booked "<<endl;	
	 }
	 cout<<"enter seatnumber to cancel :";
	 cin>>seatnumber;
	  if (seats[seatnumber == 'x']){
	 seats[seatnumber]== '0';
	 cout<<"seat "<< seatnumber<<"   booking cancel scuessfully "<<endl;	
	 }else{
	 cout<<"seat   "<<seatnumber<<"  is not booked "<<endl;
	 }
	  cout<<"enter seatnumber to check availability :";
	 cin>>seatnumber;
	  if (seats[ seats[seatnumber]== '0']){
	 cout<<"seats "<<seatnumber<<"  is available "<<endl;	
	 }else{
	 cout<<"seat"<<seatnumber<<"  is not available "<<endl;
	 }
	return 0;
}
