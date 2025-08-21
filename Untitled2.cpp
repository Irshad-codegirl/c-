#include<iostream>
using namespace std;
struct node{
	int data;
	node*prvs=NULL;
	node*next=NULL;
	
};
class linklist{
	private:
		node*first_node=NULL;
		node*last_node=NULL;
	public:
	void Add_node{
		node*new_node=new node();
		cout<<"Enter Data:";
		cin>>new_node->data;
		if(first_node==NULL){
			first_node=new_node;
			last_node=new_node;
			
		}
		else{
			last_node->next=new_node;
			new_node->prvs=last_node;
			new_node=last_node;
		}
	}	
	void display(){
		node *temp_node=first_node;
		while(temp_node!=NULL){
			cout<<temp_node->data<<endl;
			temp_node=temp_node->next;
		}
	}
	void delete_node(){
		node*temp_node=first_node;
		int data;
		cout<<"Enter DATa You Want To Delete:"
		cin>>data;
		while(temp_node!=NULL){
			
			if(temp_node->==data){
				if(temp_node->prvs==NULL && temp_node->next==NULL){
					first_node=NULL;
					last_node=NULL;
					
				}
				else if(temp_node->prvs==NULL){
					temp_node->prvs->next=temp_node->prvs;
					temp_node=temp_node->next;
				}
				else if(temp_node->prvs!=NULL && temp_node->next!=NULL){
					temp_node->next->=temp_node->prvs;
					
				}
				
			}
		}
	}
	
};
