#include<iostream>
using namespace std;

 int main (){
 	char x;
 	cout<<"enter alphabet :";
 	cin>>x;
 	if (x=='a' || x=='e' || x=='i' || x=='o' || x=='u' ||  x=='A' || x=='E' || x=='I' || x=='O' || x=='U'){
 	cout<<"vowel ";
 	
	 }else{
	  cout<<" consonant ";
	 }
 }


/*#include<iostream>
using namespace std;

    struct customer {
    string name;
    double balence;
   };
  int main (){
   const int length=3;
   customer customers[length];
   for (int i=0; i<length; i++){
   	cout<<"enter name of customer "<<i+1<<" : ";
   	cin>>customers[i].name;
   	cout<<"enter balence of customer "<<i+1<<" : ";
   	cin>>customers[i].balence;
   }
   int choice;
   do {
   	cout<<"1. View balence "<<endl;
   	cout<<"2. Deposit money  "<<endl;
   	cout<<"3. withdraw money "<<endl;
   	cout<<"4. Exit "<<endl;
   	cout<<"enter your choice  ";
   	cin>>choice;
   	if (choice ==1){
     for (int i = 0; i<length; i++){
     cout <<"customer ";
     cin>>customers[i].name;
     cout<<"balence ";
     cin>>customers[i].balence;
	}	
	}else if (choice==2) {
	string name;
	double amount;
	cout<<"enter name : ";
	cin>>name;
	cout<<"enter amount to deposit :";
	cin>>amount;
	for (int i = 0; i<length; i++){
	if (customers[i].name==name){
	customers[i].balence +=amount;
	cout<<" new balence for  "<<name <<" : "<<customers[i].balence<<endl;
	break;
	}
	}
    }else if (choice==3){
    string name;
	double amount;
	cout<<"enter name : ";
	cin>>name;
	cout<<"enter amount to deposit :";
	cin>>amount;
	for (int i = 0; i<3; i++){
	if (customers[i].name==name){
	if (customers[i].balence <=amount){
	customers[i].balence -=amount;
	cout<<" new balence for"<<name <<" : "<<customers[i].balence<<endl;
    }
    else {
    cout<<"insufficient balence ";
	}
	break;
	}
	}
	} 
   }	while (choice !=4);

   return 0;
  }*/

 /*#include <iostream>
 using namespace std;
 
 struct student{
 	string name;
 	int rollno;
 	int marks;
 };
   int main (){
   	student students[3];
   	for (int i=0; i<3; i++){
   	cout<<"enter detail for students "<<i+1<<" : "<<endl;
   	cout<<" name : ";
   	cin>>students[i].name;
   	cout<<"roll no : ";
   	cin>>students[i].rollno;
   	cout<<"marks : ";
   	cin>>students[i].marks;
   	cout<<endl;
	}
   	for (int i=0; i<3-1; i++){
   	for (int j=i+1; j<3; j++){
   	if (students[i].marks < students[j].marks){
   	student temp =students[i];
   	students[i] = students[j];
   	students[j]=temp;
	}	
	}
	}
	cout<<"\narray element after decending sorting ";
	for (int i=0; i<3; i++){
	cout<<"\nstudents "<<i+1<<"   ";
	cout<<"Name : "<<students[i].name<<"    ";
	cout<<"Roll No : "<<students[i].rollno<<"    ";
	cout<<"Marks : "<<students[i].marks<<"    ";
	cout<<endl;
	}
	
	return 0;
   }*/
 
 
 /*#include <iostream>
 using namespace std;
 
 struct product {
    string name;
    int quantity;
    float price;
 };
 int main ( ){
 	product inventory[10];
 	int productcount =0;
 	int choice;
 	do {
 	cout<<"1. add product "<<endl;
 	cout<<"2. update product "<<endl;
 	cout<<"3. view inventory "<<endl;
 	cout<<"4. exit"<<endl;
 	cout<<"choose an option : "<<endl;
 	cin>>choice;
	 
 	if (choice==1){
 	   if (productcount < 10){
 	cout<<" product ka name : ";
 	cin>>inventory[productcount].name;
 	cout<<" product ki quantity : ";
 	cin>>inventory[productcount].quantity;
 	cout<<" product ki price : ";
 	cin>>inventory[productcount].price;
 	productcount ++;
	}else {
	cout<<"inventory full "<<endl;
	}	
	 }
	else if (choice==2){
	string name;
	cout<<" enter product name to update :";
	cin>>name;
	bool found =false;
	for (int i=0; i <productcount; i++){
 	if (inventory[i].name==name){
 	cout<<"enter new quantity :" ;
 	cin>>inventory[i].quantity;
 	cout<<"enter new price : ";
 	cin>>inventory[i].price;
 	cout<<"product updated "<<endl;
 	 found=true;
 	 break;
	 }
	 }
	if (!found){
	cout<<"product not updated "<<endl;
	}
	}
 	else if (choice==3){
 	for (int i=0; i<productcount; i++){
 	cout<<"product name : "<<inventory[i].name;
 	cout<<", quantity : "<<inventory[i].quantity;
    cout<<" , price : "<<inventory[i].price<<endl;
	 }
	 }
 	else if (choice==4){
 	cout<<"exit "<<endl;	
	 }
	 else {
	cout<<"invalid option. try again "<<endl;
	 }
	 }
	 while (choice != 4);
 	return 0;
 }*/
 
 
 /*#include <iostream>
 using namespace std ;
  
  struct book {
  	string title;
  	string author;
  	float price;
  };
 int main (){
    book books[5];
	for (int i=0; i<5; i++){
	cout<<"book "<<i+1<<"  ka title :";
	cin>>books[i].title;
	cout<<"book "<<i+1<<"  ka author :";
	cin>>books[i].author;
	cout<<"book "<<i+1<<"  ki price :";
	cin>>books[i].price;
	}	
    for (int i=0; i<5; i++){
    cout<<" book "<<(i+1)<<" : "<<books[i].title<<" , "<<books[i].author<<", price "<<books[i].price<<endl;
	}
	float totalprice = 0;
	for (int i = 0; i<5; i++){
	 totalprice +=books[i].price;
	}
	cout<<"total price of all books = "<<totalprice<<endl;
	
     return 0;
}*/


 
 /*#include<iostream>
 using namespace std;
 
 int main (){
 	float usage[7];
 	float totalusage;
    for (int i =0; i<7; i++){
    cout<<"Day "<<i+1<<" ka usage data  ( MBs ya GBs) enter karien  :";
    cin>>usage[i];
    totalusage += usage[i];
	}
	float averageusage = totalusage / 7 ;
 	cout<<"total uasage : "<<totalusage<<" GBs "<<endl;
 	cout<<"average usage : "<<averageusage<<" GBs "<<endl;
 	return 0;
 }*/
 
 
 
 /*#include <iostream>
 using namespace std;
 
 int main (){
 	float totalfuelcost,totaldistance, fuelused;
 	cout<<"enter total cost of fuel : ";
 	cin>>totalfuelcost;
 	cout<<"enter total distance (in kilometer): ";
 	cin>>totaldistance;
 	cout<<"enter fuel used (in liter): ";
 	cin>>fuelused;
 	float CostperLiter;
 	CostperLiter = totalfuelcost / fuelused;
 	cout<<"cost per liter : "<<CostperLiter<<endl;
 	float costperdistance;
 	costperdistance = totalfuelcost / totaldistance;
 	cout<<"cost per distance = "<<costperdistance<<endl;
 	return 0;
 }*/
