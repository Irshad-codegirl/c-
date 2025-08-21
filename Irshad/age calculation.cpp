 /*Yeh  program kisi bhi insaan ki umar ka hisaab lagata hai jo uski date of birth ke
  zariye di gayi hai.*/
 
 #include<iostream>
 using namespace std;
 
 int main (){
 	int birthday,birthmonth,birthyear;
 	cout<<"enter date of birth DD MM  YYYY:";
 	cin>>birthday>>birthmonth>>birthyear;
	int currentday = 25;
	int currentmonth = 10;
	int currentyear = 2024;
	int age = currentyear - birthyear;
	if (currentmonth < birthmonth || (currentmonth == birthmonth && currentday < birthday)) {
    age--;
   }
	cout<<" ap ki age hai " <<age<<" saal ";
	 return 0;
 }
