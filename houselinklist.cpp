#include<iostream>
using namespace std;

class student{
	private:
    int id;
    string name;
    string class_name;
    public:
    void set_student_data(){
    cout<<"Please enter ID : ";
    cin>>id;
    cin.ignore();
	cout<<"Please enter Name : ";
	getline(cin,name);
	cout<<"Please enter class name : ";
	getline(cin,class_name);
	}
	int get_id(){
	return id;
	}
	void display_student_data(){
	cout<<"ID : "<<id<<endl;
	cout<<"Name : "<<name<<endl;
	cout<<"Class Name : "<<class_name<<endl;
	cout<<"======================"<<endl;
	}
};
class Node : public student{
	public:
	Node *next;	
}; 

class linklist{
	Node *first_node=NULL;
	Node *last_node=NULL;
	public:
	void add_node(){
	 Node *new_node=new Node();
	 new_node->set_student_data();
	 if(last_node==NULL){
	 first_node=new_node;
	 last_node=new_node;
	 }else{
	last_node->next=new_node;
	last_node=last_node->next;
	 }
	}
	
	void display_all_node(){
	Node *cur_node=first_node;
	while (cur_node!=NULL){
	cur_node->display_student_data();
	cur_node=cur_node->next;
	}
	}

	void search(){
	int id;
	cout<<"Enter ID : ";
	cin>>id;
	Node *cur_node=first_node;
	while(cur_node !=NULL){
	if (id==cur_node->get_id()){
	cur_node->display_student_data();
	break;
	}
	cur_node=cur_node->next;
	}
	}
	
	
	void delete_node(){
	int id;
	cout<<"Enter ID of the student to delete: ";
	cin>>id;
	if(first_node == NULL){
	cout<<"List is empty, nothing to delete."<<endl;
	return;
	}
    if(first_node->get_id() == id){
	Node *temp = first_node;
	first_node = first_node->next;
	delete temp; 
	cout<<"Node with ID "<<id<<" deleted."<<endl;
	return;
	}
	Node *cur_node = first_node;
	while(cur_node->next != NULL){
	if(cur_node->next->get_id() == id){
	Node *temp = cur_node->next;
	cur_node->next = cur_node->next->next; 
	if(temp == last_node){ 
	last_node = cur_node;
	}
	delete temp; 
	cout<<"Node with ID "<<id<<" deleted."<<endl;
	return;
	}
	cur_node = cur_node->next;
	}
	cout<<"Node with ID "<<id<<" not found."<<endl;
	}
};
int main (){

	int choice;
	linklist l1;
	do{
	cout<<"Press 1 for adding data. "<<endl<<"Press 2 for all data.  "<<endl
	<<"Press 3 for searching data. "<<endl<<"Press 4 for deleting data. "<<endl<<"Press 5 for terminating program. "<<endl;
	cin>>choice;
	switch(choice){
	case 1:
    l1.add_node();
    break;
    case 2:
    l1.display_all_node();
    break;
    case 3:
    l1.search();
    break;
	case 4:
    l1.delete_node();
    break;
	case 5:
	cout<<"Terminated-------"<<endl;
	break;
	default:
	cout<<"Invalid choice, try again "<<endl;
	}
	cout<<"_____________________________________"<<endl;
	cout<<"_____________________________________"<<endl<<endl;
	
	}while(choice !=5);
	return 0;
}



/*#include<iostream>
using namespace std;

class student{
	private:
    int id;
    string name;
    string class_name;
    public:
    void set_student_data(){
    cout<<"Please enter ID : ";
    cin>>id;
    cin.ignore();
	cout<<"Please enter Name : ";
	getline(cin,name);
	cout<<"Please enter class name : ";
	getline(cin,class_name);
	}
	int get_id(){
	return id;
	}
	void display_student_data(){
	cout<<"ID : "<<id<<endl;
	cout<<"Name : "<<name<<endl;
	cout<<"Class Name : "<<class_name<<endl;
	cout<<"======================"<<endl;
	}
};
class Node : public  student{
	public:
	Node *next;	
}; 
class linklist{
	Node *first_node=NULL;
	Node *last_node=NULL;
	public:
	void add_node(){
	 Node *new_node=new Node();
	 new_node->set_student_data();
	 if(last_node==NULL){
	 first_node=new_node;
	 last_node=new_node;
	 }else{
	last_node->next=new_node;
	last_node=last_node->next;
	 }
	}
	void display_all_node(){
	Node *cur_node=first_node;
	while (cur_node!=NULL){
	cur_node->display_student_data();
	cur_node=cur_node->next;
	}
	}
	void search(){
	int id;
	cout<<"Enter ID : ";
	cin>>id;
	Node *cur_node=first_node;
	while(cur_node !=NULL){
	if (id==cur_node->get_id()){
	cur_node->display_student_data();
	break;
	}
	cur_node=cur_node->next;
	}
	}
};
int main (){
	int choice;
	linklist l1;
	do{
	cout<<"Press 1 for adding data. "<<endl<<"Press 2 for all data.  "<<endl
	<<"Press 3 for searching data. "<<endl<<"Press 4 for terminating programm. "<<endl;
	cin>>choice;
	switch(choice){
	case 1:
    l1.add_node();
    break;
    case 2:
    l1.display_all_node();
    break;
    case 3:
    l1.search();
	break;
	case 4:
	cout<<"Terminated-------"<<endl;
	break;
	default:
	cout<<"Invalid choice ,try again "<<endl;
	}
	cout<<"_____________________________________"<<endl;
	cout<<"_____________________________________"<<endl<<endl;
	
	}while(choice !=4);
	return 0;
}*/



/*#include<iostream>
using namespace std;

class Node{
	public:
	int money;
    string city;
    Node *next=NULL;
};
class linklist{
	Node *first_node=NULL;
	Node *last_node=NULL;
public:
	void collect(){
    Node *new_node=new Node();
    cout<<"Enter the city Name where you want to take 1 Million: ";
    cin>>new_node->city;
    if(last_node== NULL){
    first_node=new_node;
    last_node=new_node;
    }else{
    last_node->next=new_node;
    last_node=last_node->next;
    }
    }
  void display(){
    Node *current_node=first_node;
    while (current_node!=NULL){
    cout<<endl;
    cout<<"We have collected 1 Million from '"<<current_node->city<<"'"<<endl;
    if (current_node->next!=NULL){
    cout<<"Now go to the next city '"<<current_node->next->city<<"'"<<endl;
    }else{
    cout<<"No more cities left.We have collect All Cash."<<endl;
    }
    cout<<endl;
    current_node=current_node->next;
    }
    }
    };
int main(){
    linklist l;
    int num;
    cout<<"How many millions do you have: ";
    cin>>num;
    for(int i=0; i<num; i++)
    {
    cout<<i + 1<<". ";
    l.collect();
    }
    l.display();
    
    return 0;
}*/
   
	
