#include<iostream>
using namespace std;

class student{
	private:
	int id;
	string name;
	string class_name;
	public:
	void set_student_deta(){
    cout<<"Please enter ID : ";
    cin>>id;
    cout<<"Please enter Name : ";
    getline(cin,name);
    cout<<"Please enter Class Name : ";
    getline(cin,class_name);
    }
    int get_id(){
    return id;
	}
	void display_student_data(){
	cout<<"ID : "<<id<<endl;
	cout<<"Name : "<<name<<endl;
	cout<<"Class Name : "<<class_name<<endl;
	cout<<"~~~~~~~~~~~~~~~~~~~~"<<endl;
	}

};
class Node:public student{
	public:
	Node *next;
};
class linklist {
    Node *first_node=NULL;
    Node *last_node=NULL;
    public:
    void add_node(){
    Node *new_node=new Node();
	new_node->set_student_deta();
    if(last_node==NULL){
    first_node=new_node;
    last_node=new_node;
	}else{
	last_node->next=new_node;
	last_node=last_node->next;
	}
	}
    void display_node(){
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
	while(cur_node!=NULL){
	if(id==cur_node->get_id()){
	cur_node->display_student_data();
	break;
	}
	cur_node=cur_node->next;
	}
	}
	void dlete_node(){
	int id;
	cout<<"Enter ID of the student to dlete : ";
	cin>>id;
	if(first_node==NULL){
	cout<<"List is empty ,nothing to dlete "<<endl;
	return;
	}
	if(first_node->get_id()==id){
	Node *temp=first_node;
	first_node=first_node->next;
	delete temp;
	cout<<"Node with ID "<<id<<" is dleted "<<endl;
	return;
	}
	Node *cur_node=first_node;
	while(cur_node->next!=NULL){
	if(cur_node->next->get_id()==id){
	Node *temp=cur_node->next;
	cur_node->next=cur_node->next->next;
	if (temp==last_node){
	last_node=cur_node;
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
	<<"Press 3 for searching data. "<<endl<<"Press 4 for deleting data. "<<endl
	<<"Press 5 for terminating program. "<<endl;
	cin>>choice;
	switch(choice){
	case 1:
    l1.add_node();
    break;
    case 2:
    l1.display_node();
    break;
    case 3:
    l1.search();
    break;
	case 4:
    l1.dlete_node();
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

/*#include<iost
ream>
using namespace std;
  
  class Node{
  	public:
  	string subject;
  	int marks;
  	int total;
  	Node *next=NULL;
  };
  class linklist{
    Node *first_node=NULL;
 	Node *last_node=NULL;
  	public:
  	void add_node(){
 	Node *new_node=new Node();
 	cout<<"please enter subject : ";
 	cin>>new_node->subject;
 	cout<<"please enter marks : ";
 	cin>>new_node->marks;
 	if (last_node==NULL){
 	first_node=new_node;
	last_node=new_node;	
	 }else{
	last_node->next=new_node;
	last_node=last_node->next;
	 }
}
  	void display(){
	Node *cur_node=first_node;
	while(cur_node !=NULL){
	cout<<"sbject : "<<cur_node->subject<<endl;
	cout<<"Marks : "<<cur_node->marks<<endl;
	cur_node=cur_node->next;
    }
	}
	int total_marks() {
    int sum = 0;
    Node *cur_node = first_node;
    while (cur_node != NULL) {
    sum += cur_node->marks;  
    cur_node = cur_node->next;  
    }
    return sum;  
    }

   
};

int main (){
 	linklist l1;
 	int number;
 	cout<<"how do you want to enter subject ? : ";
 	cin>>number;
 	for(int i=0; i<number; i++){
 	l1.add_node();	
	}
   
   l1.display();
   
   int total = l1.total_marks();
    cout << "Total Marks: " << total << endl;
   return 0;
}*/



/* #include<iostream>
 using namespace std;
  
  struct Node{
  	string name;
  	Node *next=NULL;
  };
 class linklist{
 	Node *first_node=NULL;
 	Node *last_node=NULL;
 	public:
 	void add_node(){
 	Node *new_node=new Node();
 	cout<<"please enter name : ";
 	cin>>new_node->name;
 	if (last_node==NULL){
 	first_node=new_node;
	last_node=new_node;	
	 }else{
	last_node->next=new_node;
	last_node=last_node->next;
	 }
	 }
	void display(){
	Node *cur_node=first_node;
	while(cur_node !=NULL){
	cout<<"Name : "<<cur_node->name<<endl;
	cur_node=cur_node->next;
    }
	}
 };
 main (){
 	linklist l1;
 	cout<<"how do you want node ? : ";
 	int number;
 	cin>>number;
 	for(int i=0; i<number; i++){
 	l1.add_node();	
	}
 
   l1.display();
}*/
 

 
 
/* #include <iostream>
using namespace std;

struct Node
{
    int data;
    Node * next_node;
};

class LinkList
{
    private:
    Node * head_node;
    Node * last_node;
    int length = 0;
    public:
    LinkList(){}
    void add_node(){
    int data;
    cout<<"Please Enter Data: ";
    cin>>data;
    Node * temp_node = new Node();
    temp_node->data = data;
    temp_node->next_node = NULL;
    if(length == 0 ){
    head_node = temp_node;
    last_node = head_node;
    } else {
    last_node->next_node = temp_node;
    last_node = temp_node;
    }
    length++;
    }
    void list_node(){
    Node * temp = head_node;
    // cout<<head_node<<" : "<<head_node->data<<" : " << head_node->next_node << endl;
    while (true)
    {
    cout<<"Data: "<<temp->data<<endl;
    temp = temp->next_node;
    if (temp->next_node == NULL)
    {
    cout<<"Data: "<<temp->data<<endl;
    break;
    }            
    }
    }
};


main()
{
    LinkList l;
    int number;
    cout<<"How many nodes you want to add? ";
    cin >> number;
    for (int i = 0; i < number; i++)
    {
    l.add_node();
    }
    l.list_node();
    
}*/
