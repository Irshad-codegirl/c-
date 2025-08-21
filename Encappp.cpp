 #include<iostream>
 using namespace std;
 
 class Encap{
 	private:
 	int age;
 	void show(){
 	cout<<"Ayesha";
	 }
	 public:
	string name;
	void setvalue(int a){
	show ();
	age =a;
	cout<<age<<endl;
	}
 };
 int main(){
 	Encap E;
 	E.name="Ayesha";
 	E.setvalue(23);
 	cout<<E.name;
 	return 0;
 }
 
