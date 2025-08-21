#include<iostream>
using namespace std;

class car{
	private:
	int car_no;
	string car_name;
	int car_model;
	public:
	void set_car_detail(){
	cout<<"Enter car number : ";
	cin>>car_no;
	cout<<"Enter car name : ";
	cin>>car_name;
	cout<<"Enter car model : ";
	cin>>car_model;
	}
	int get_car_no(){
	return car_no;
	}
	void display(){
	cout<<"______________________"<<endl;
	cout<<"Car number : "<<car_no<<endl;
	cout<<"Card name : "<<car_name<<endl;
	cout<<"Car model : "<<car_model<<endl;
    cout<<"_______________________"<<endl;	
	}
	
};
class Node:public car{
	public:
	Node *prev;
	Node *next;
};
class linklist {
	Node *first_car=NULL;
	Node *last_car=NULL;
	public:
	void add_car(){
	Node *new_car= new Node();
	new_car->set_car_detail();
	new_car->prev=NULL;
	new_car->next=NULL;
	if (first_car==NULL){
	new_car->prev = NULL;
	first_car=new_car;
	last_car=new_car;
	}else{
	last_car->next=new_car;
	new_car->prev=last_car;
	last_car=new_car;
	}
	 }
	void display_car(){
	Node *cur_car=first_car;
	while (cur_car !=NULL){
	cur_car->display();
	cur_car=cur_car->next;
	}
	}
	void display_reverse(){
	Node *cur_car=last_car;
	while (cur_car != NULL){
	cur_car->display();
	cur_car=cur_car->prev;
	}
	}
	void search(){
	int car_no;
	cout<<"Enter car number you want to search? ";
	cin>>car_no;
	Node *cur_car=first_car;
	while (cur_car !=NULL){
	if (cur_car->get_car_no()==car_no){
	cout<<"car found "<<endl;
	cur_car->display();
	}
	cur_car=cur_car->next;
	}
	cout<<"car not found "<<endl;
	}
	void delete_car(){
	int car_no;
	cout<<"Enter car number you want to delete? ";
	cin>>car_no;
	Node *cur_car=first_car;
	while (cur_car !=NULL){
	if (cur_car->get_car_no()==car_no){
	if(cur_car->prev==NULL && cur_car->next==NULL){
	first_car=NULL;
	last_car=NULL;
	}
	else if (->next)
	
	}
};


/*#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    string name;
    int age;
    double salary;

public:
    // Constructor
    Employee(string n, int a, double s) {
        name = n;
        age = a;
        salary = s;
    }

    // Public methods to access private data members
    void setName(string n) {
        name = n;
    }

    string getName() {
        return name;
    }

    void setAge(int a) {
        if (a > 0) {
            age = a;
        }
    }

    int getAge() {
        return age;
    }

    void setSalary(double s) {
        if (s > 0) {
            salary = s;
        }
    }

    double getSalary() {
        return salary;
    }

    void displayInfo() {
        cout << "Name: " << name << ", Age: " << age << ", Salary: " << salary << endl;
    }
};

int main() {
    string name;
    int age;
    double salary;

    // User input
    cout << "Enter employee name: ";
    getline(cin, name);  // Using getline to allow spaces in name

    cout << "Enter employee age: ";
    cin >> age;

    cout << "Enter employee salary: ";
    cin >> salary;

    // Creating an object of Employee class with user input
    Employee emp(name, age, salary);

    // Displaying employee information
    emp.displayInfo();

    return 0;
}*/

