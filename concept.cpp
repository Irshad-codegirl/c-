#include <iostream>
using namespace std;

class Car{
private:
    int car_no;
    string car_name;
    int car_model;
public:
    void set_car_detail(){
        cout<<"Enter Car number: ";
        cin>>car_no;
        
        cout<<"Enter Car Name: ";
        cin>>car_name;
        
        cout<<"Enter Car Model: ";
        cin>>car_model;
    }
    
    int get_car_no(){
        return car_no;
    }
    
    void display(){
        cout<<"Car Detail "<<endl;
        cout<<"Car No : "<<car_no<<endl;
        cout<<"Car Name : "<<car_name<<endl;
        cout<<"Car Model : "<<car_model<<endl;
        cout<<endl;
    }
};
class Node : public Car{
public:
    Node * previous;
    Node * next;
};
class Linkedlist{
private:
    Node * first_car = NULL;
    Node * last_car = NULL;
public:
    void add_car(){
        Node * new_car = new Node();
        new_car->set_car_detail();
        new_car->next = NULL;
        if (first_car == NULL)
        {
        first_car = new_car;
        last_car = new_car;
        }
        else{
        last_car->next = new_car;
        new_car->previous = last_car;        
        last_car = new_car;
        }
    }
    void display_cars(){
        Node * current_car = first_car;
        while (current_car != NULL){
        current_car->display();
        current_car=current_car->next;
        }
    }
    void display_rev(){
        Node*current_car=last_car;
        while (current_car != NULL){
        current_car->display();
        current_car=current_car->previous;
        }
    }
    void delete_car() {
    int a;
    cout << "Enter the car number you want to delete: ";
    cin >> a;
    Node *current_car = first_car;
    while (current_car != NULL) {
    if (current_car->get_car_no() == a) {        
    // Case 1: Only one node in the list
    if (current_car->previous == NULL && current_car->next == NULL) {
    first_car = NULL;
    last_car = NULL;
    }
    // Case 2: Deleting the first node
    else if (current_car->previous == NULL) {
    first_car = current_car->next;
    first_car->previous = NULL;
    }        
    // Case 3: Deleting the last node
    else if (current_car->next == NULL) {
    last_car = current_car->previous;
    last_car->next = NULL;
    }
    // Case 4: Deleting a middle node
    else {
    current_car->previous->next = current_car->next;
    current_car->next->previous = current_car->previous;
    }
    // Free memory
    delete current_car;
    cout << "Car deleted successfully!" << endl;
    return;
    }
    current_car = current_car->next;
    }
    cout << "Car with the given number not found!" << endl;
}

};
int main(){
    int choice;
    Linkedlist l;
    do{
//    cout<<"-------------------------------"<<endl;
    cout<<"Car Menu"<<endl;
    cout<<"1. Add New Car: "<<endl;
    cout<<"2. Display Cars: "<<endl;
    cout<<"3. Display Reverse Cars: "<<endl;
    cout<<"4. Delete Cars: "<<endl;
    cout<<"5. Exit: "<<endl;
    cin>>choice;
    cout<<"-------------------------------"<<endl;
    cout<<endl;
    switch (choice){
    case 1:
        l.add_car();
        break;
    case 2:
        l.display_cars();
        break;
    case 3:
        l.display_rev();
        break;
    case 4:
        l.delete_car();
        break;
    case 5:
        cout<<"Terminating...."<<endl;
        break;
    default:
        break;
    }
    }while (choice != 5);
    return 0;
};




/*#include <iostream>
using namespace std;

struct Node
{
    Node * previous_node = NULL;
    int data;
    Node * next_node = NULL;
};

class LinkList {
    Node * first_node = NULL;
    Node * last_node = NULL;
    public:
    void add_node(){
    Node * new_node = new Node();        
    cout<<"Please Input Data: ";
    cin>>new_node->data;
    if (first_node == NULL){
    // list is empty
    first_node = new_node;
    last_node = new_node;   
    } else {
    // list have nodes           
    last_node->next_node = new_node;
    new_node->previous_node = last_node;
    last_node = new_node;
    }
    }
    void display(){
    Node * temp_node = first_node;
    while (temp_node != NULL){
    cout << temp_node->data<<endl;            
    temp_node = temp_node->next_node;
    }
    }    
    void display_reverse(){
    Node * temp_node = last_node;
    while (temp_node != NULL){
    cout << temp_node->data<<endl;    
    temp_node = temp_node->previous_node;
    }
    }
    void delete_node(){
    int data;
    cout<<"Enter Data of the Node you want to delete? ";
    cin >> data;
    Node * temp_node = first_node;
    while (temp_node != NULL){
    if (temp_node->data == data){
    // in case only node
    if (temp_node->previous_node == NULL && temp_node->next_node == NULL){
    first_node = NULL;
    last_node = NULL;
    }
    // in case first node
    else if (temp_node->previous_node == NULL){
    temp_node->next_node->previous_node = temp_node->previous_node;
    first_node = first_node->next_node;
    }
    // in case between node
    else if (temp_node->previous_node != NULL && temp_node->next_node != NULL){
    // store privous_node of temp_node into next_node -> previous_pointer
    temp_node->next_node->previous_node = temp_node->previous_node;
    // store next_node of temp_node into previous_node -> next_pointer
    temp_node->previous_node->next_node = temp_node->next_node;
    }
    // in case last node
    else if (temp_node->next_node == NULL){
    temp_node->previous_node->next_node = temp_node->next_node;
    last_node = last_node->previous_node;
    }
    delete temp_node;
    break;
    }            
    temp_node = temp_node->next_node;
    }
    }
};
 

main(){   
    char choice;
    LinkList l1;
    do{
        cout<<"Press a for adding data."<<endl;
        cout<<"Press l for list all data."<<endl;
        cout<<"Press r for list all data reverse."<<endl;
        cout<<"Press d for delete node."<<endl;
        cout<<"Press n for exit the program."<<endl;
        cin >> choice;
        cout<<endl<<endl;
        switch (choice){
        case 'a':
        l1.add_node();
        break;    
        case 'l':
        l1.display();
        break;        
        case 'r':
        l1.display_reverse();
        break;    
        case 'd':
        l1.delete_node();
        break;    
        case 'n':
        cout<<"Terminating..."<<endl;
        break;

            default:
                cout<<"Wrong Choice, Try again"<<endl;
                break;
        }

        cout<<"----------------------"<<endl<<endl;
    } while (choice != 'n' && choice != 'N');
}*/


/*#include<iostream>
using namespace std;

struct Node {
    Node *prev_node = NULL;
    int id;
    Node *next_node = NULL;
};

class linklist {
    Node *first_node = NULL;
    Node *last_node = NULL;

public:
    void add_node() {
    Node *new_node = new Node();
    cout << "Please enter ID: ";
    cin >> new_node->id;
    if (first_node == NULL) {
    first_node = new_node;
    last_node = new_node;
    } else {
    last_node->next_node = new_node;
    new_node->prev_node = last_node;
    last_node = new_node;
    }
    }
    void display_node() {
    Node *cur_node = first_node;
    while (cur_node != NULL) {
    cout << cur_node->id << endl;
    cur_node = cur_node->next_node;
    }
    }
    void reverse_display() {
    Node *cur_node = last_node;
    while (cur_node != NULL) {
    cout << cur_node->id << endl;
    cur_node = cur_node->prev_node;
    }
    }
    void search() {
    int id;
    cout << "Enter id: ";
    cin >> id;
    Node *cur_node=first_node;
    while (cur_node !=NULL) {
    if(id==cur_node->id) {
    cout<<"Node found with ID: "<<cur_node->id<<endl;
    break;
    }
    cur_node=cur_node->next_node;
    }
    if (cur_node==NULL) {
    cout<<"Node not found."<<endl;
    }
    }
    void delete_node() {
    int id;
    cout<<"Enter ID of node you want to delete: ";
    cin>>id;
    Node *cur_node = first_node;
    while (cur_node != NULL) {
    if (cur_node->id==id) {
    if (cur_node->prev_node==NULL && cur_node->next_node==NULL) { // Only one node
    first_node =NULL;
    last_node=NULL;
    delete cur_node;
    cout << "Your node " << id << " is deleted."<<endl;
    } else if (cur_node->prev_node != NULL && cur_node->next_node!=NULL) { // Middle node
    cur_node->next_node->prev_node=cur_node->prev_node;
    cur_node->prev_node->next_node=cur_node->next_node;
  //  delete cur_node;
    cout << "Your node " << id << " is deleted."<<endl;
    } else if (cur_node->next_node==NULL) { // Last node
    cur_node->prev_node->next_node=NULL;
    last_node = cur_node->prev_node;
 //   delete cur_node;
    cout << "Your node " << id << " is deleted."<<endl;
    } else if (cur_node->prev_node==NULL) { // First node
    first_node = cur_node->next_node;
    first_node->prev_node=NULL;
    // delete cur_node;
    cout << "Your node "<<id<<" is deleted."<<endl;
    }
     delete cur_node;
    break;
    }
    cur_node = cur_node->next_node;
    }
    if (cur_node == NULL) {
    cout << "Node with ID " << id << " not found." << endl;
    }
    }
};

int main() {
    int choice;
    linklist l1;
    do {
    cout << "Press 1 for adding data." << endl;
    cout << "Press 2 for list all data." << endl;
    cout << "Press 3 for list all data reverse." << endl;
    cout << "Press 4 for search node." << endl;
	cout << "Press 5 for delete node." << endl;
    cout << "Press 6 for exit the program." << endl;
    cin >> choice;
    cout << endl << endl;
    switch (choice) {
    case 1:
    l1.add_node();
    break;
    case 2:
    l1.display_node();
    break;
    case 3:
    l1.reverse_display();
    break;
    case 4:
    l1.search();
    break;
    case 5:
    l1.delete_node();
    break;
    case 6:
    cout<<"Terminating..."<<endl;
    break;
    default:
    cout<<"Wrong Choice, Try again"<<endl;
    break;
    }
    cout<<"____________________________"<<endl<<endl;
    } while (choice != 6);

    return 0;
}*/

