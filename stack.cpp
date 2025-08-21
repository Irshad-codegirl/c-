#include<iostream>
using namespace std;

const int max_size =10;
struct stack{
	int data[max_size];
	int top=-1;
};
stack push(stack s,int data){
	if(s.top==max_size - 1){
	cout<<"stack overflow "<<endl;
	}else {
	s.data[++s.top]=data;
	cout<<"item inserted "<<data<<endl;
	}
	return s;
}
stack pop(stack s) {
    if (s.top == -1) {
    cout << "Stack underflow!" << endl;
    } else {
    int data = s.data[s.top--];
    cout << "Item deleted :  " << data << endl<<endl;
    }
    return s; 
}
void display(stack s) {
    if (s.top == -1) {
    cout << "The stack is empty." << endl;
    } else {
    cout << "Stack elements: ";
    for (int i = 0; i <= s.top; i++) {
    cout << s.data[i] << " ";
    }
    cout << endl;
    }
}

int main() {
    stack s;
    s.top = -1; 
    int choice, data;
    cout << "1. Push" << endl << "2. Pop" << endl << "3. Display" << endl << "4. Exit" << endl;
    while (1) {
    cout << "Enter your choice: ";
    cin >> choice;
    switch (choice) {
    case 1:
    cout << "Enter value to push: ";
    cin >> data;
    s = push(s, data); 
    break;
    case 2:
    s = pop(s); 
    break;
    case 3:
    display(s);
    break;
    case 4:
    return 0;
    default:
    cout << "Invalid choice." << endl;
    }
    }

    return 0;
}



/*#include <iostream>
#include <string>
using namespace std;

struct Stack {
    char arr[100];
    int top = -1;
    
    void push(char value) {
    if (top < 99) {
    arr[++top] = value;
    }
    }
    char pop() {
    if (top != -1) {
    return arr[top--];
    }
    return '\0';
    }
    
    bool isEmpty() {
    return top == -1;
    }
};

int main() {
    string str = "Hello, Stack!";
    Stack stack;
    
    for (char ch : str) {
    stack.push(ch); 
    }
    cout << "Reversed String: ";
    while (!stack.isEmpty()) {
    cout << stack.pop();  
    }
    cout << endl;
    return 0;
}*/


/*#include <iostream>
using namespace std;

struct Stack {
    int arr[5];  
    int top;     
};
void initializeStack(Stack &s) {
    s.top = -1;  
bool isFull(const Stack &s) {
    return s.top == 4;  
}
bool isEmpty(const Stack &s) {
    return s.top == -1;
}
void push(Stack &s, int value) {
    if (isFull(s)) {
        cout << "Stack is full! Cannot push " << value << endl;
    } else {
        s.top++;          
        s.arr[s.top] = value; 
        cout << "Pushed " << value << " to the stack." << endl;
    }
}
int pop(Stack &s) {
    if (isEmpty(s)) {
    cout << "Stack is empty! Cannot pop." << endl;
    return -1;
    } else {
    int poppedValue = s.arr[s.top]; 
    s.top--; 
    cout << "Popped " << poppedValue << " from the stack." << endl;
    return poppedValue;
    }
}
int peek(const Stack &s) {
    if (isEmpty(s)) {
        cout << "Stack is empty! No top element." << endl;
        return -1;
    } else {
        return s.arr[s.top];  
    }
}
void display(const Stack &s) {
    if (isEmpty(s)) {
        cout << "Stack is empty!" << endl;
    } else {
        cout << "Stack elements are: ";
        for (int i = 0; i <= s.top; i++) {
            cout << s.arr[i] << " ";
        }
        cout << endl;
    }
}
int main() {
    Stack s;
    initializeStack(s); 
    push(s, 10);
    push(s, 20);
    push(s, 30);
    push(s, 40);
    push(s, 50);
    
    display(s); 
    
    cout << "Top element is: " << peek(s) << endl;  
    
    pop(s);  
    display(s); 
    
    push(s, 60);  
    display(s);  
    
    return 0;
}*/




/*#include <iostream>
using namespace std;

const int max_size = 10;
int stack[max_size];
int top = -1;

void push(int item) {
    if (top == max_size - 1) {
    cout << "Stack overflow!" << endl;
    } else {
    stack[++top] = item;
    cout << "Item inserted: " << item << endl;
    }
}

void pop() {
    if (top == -1) {
    cout << "Stack underflow!" << endl;
    } else {
    int item = stack[top--];
    cout << "Item deleted: " << item << endl;
    }
}

void display() {
    if (top == -1) {
    cout << "The stack is empty." << endl;
    } else {
    cout << "Stack elements: ";
    for (int i = 0; i <= top; i++) {
    cout << stack[i] << " ";
    }
    cout << endl;
    }
}

int main() {
    int choice, item;
    cout << "1. Push" << endl << "2. Pop" << endl << "3. Display" << endl << "4. Exit" << endl;
    while (1) {
    cout << "Enter your choice: ";
    cin >> choice;
    switch (choice) {
    case 1:
    cout << "Enter value to push: ";
    cin >> item;
    push(item);
    break;
    case 2:
    pop();
    break;
    case 3:
    display();
    break;
    case 4:
    return 0;
    default:
    cout << "Invalid choice." << endl;
    }
    }

    return 0;
}*/


/*#include <iostream>
using namespace std;

int stack[5],n=5,top=-1;
void push(int x){
	if(top==n-1){
	cout<<"stack is full ";
	}else{
	top++;
	stack[top]=x;
	}
}
void pop(){
	if(top==-1){
	cout<<"stack is empty ";
	}else{
	cout<<"popped element is : "<<stack[top]<<endl;
	top --;
	}
}
   int peek(){
   	return stack[top];
   }
void display(){
	if (top >=0){
	cout<<"stack elements are : "<<endl;
	for(int i=top;i>=0; i--){
	cout<<stack[i]<<endl;
	}
	}else{
	cout<<"stack is empty "<<endl;
	}
}
int main() {
   push(1);
   push(2);
   push(3);
   push(4);
   push(5);
//   display();   // output ma ager sary element pop k liye show krny hon
//   pop();
//   pop();
//   pop();
//   pop();
//   pop();
//   display();
  int y=peek(); 
  cout<<"top element of the stack is : "<<y; 
   return 0;
}*/


/*#include <iostream>
#include <stack>
using namespace std;

int main() {
    stack<string> names;
    string name;
    for (int i = 0; i < 4; ++i) {
    cout << "enter tha name "<< i + 1 << ": ";
    cin >> name;
    names.push(name);
    }
    cout << "stack name:" << endl;
    while (!names.empty()) {
    cout << names.top() << endl;
    names.pop();
    }

    return 0;
}*/

