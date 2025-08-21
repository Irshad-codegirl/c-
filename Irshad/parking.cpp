 /*Yeh program parking lot management system ke liye hai. User se vehicle type 
 (rikshaw, car, bus) ka input leta hai, har vehicle ka parking amount calculate karta hai, total 
 vehicles aur amount ko track karta hai, aur user ko record dikhane ya delete karne ka option deta hai.*/
 
  #include <iostream>
 using namespace std;
 
 int main (){
 	int r=0;
	int c=0;
 	int b=0;
 	int u_input;
 	int amount=0,count=0;
 
 	
 	while (true)
 	{
 	cout << "press 1 for rikshaw " << endl;
 	cout << "press 2 for car " << endl;
    cout << "press 3 for bus " << endl;
 	cout << "press 4 for record " << endl;
 	cout << "press 5 for dlet " << endl;
 	cin>> u_input;
 	if(u_input==1){
 	if(count<=50){
	 r=r+1;		
    amount=amount+100;
    count=count+1;
	} 
	else 
	cout<<"no more cars,parking is full"<<endl;
	}
	else if(u_input==2){
	if(count<=50)	
	{
	  c++;	
    amount=amount+200;
    count=count+1;
  
	}
	else
	cout<<"parking is full"<<endl;
	}
	else if(u_input==3){
	if(count<=50){
	b++;
    amount=amount+300;
    count=count+1;
	}
	else
	cout<<"parking is full"<<endl;
	}
	else if(u_input==4){
	cout<<"************************************"<<endl<<endl;
    cout<<"the totl amount="<<amount<<endl;
    cout<<"the total number of vehicles parked="<<count<<endl;
    cout<<"the total number of rikshaw parked="<<r<<endl;
    cout<<"the total number of cars parked="<<c<<endl;
    cout<<"the total number of bus parked="<<b<<endl<<endl;
    cout<<"************************************"<<endl<<endl;
	}
	else if(u_input==5){
    amount=0;
    count=0;
    c=0;
    r=0;
    b=0;
    cout<<"************************************"<<endl<<endl;
    cout<<"record dlete="<<endl;
    cout<<"************************************"<<endl<<endl;
	}
	else {
	cout<<"invalid number"<<endl;
	}
 }
 return 0;
 	 }
 	 
 	 
