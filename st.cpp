#include <iostream>
using namespace std;

const int max_size = 10;
struct Stack {
    int items[max_size];
    int top;
};

Stack push(Stack s, int item) {
    if (s.top == max_size - 1) {
    cout << "Stack overflow" << endl;
    } else {
    s.items[++s.top] = item;
    cout << "Item inserted: " << item << endl;
    }
    return s; 
}
Stack pop(Stack s) {
    if (s.top == -1) {
    cout << "Stack underflow!" << endl;
    } else {
    int item = s.items[s.top--];
    cout << "Item deleted :  " << item << endl<<endl;
    }
    return s; 
}

void display(Stack s) {
    if (s.top == -1) {
    cout << "The stack is empty." << endl;
    } else {
    cout << "Stack elements: ";
    for (int i = 0; i <= s.top; i++) {
    cout << s.items[i] << " ";
    }
    cout << endl;
    }
}

int main() {
    Stack s;
    s.top = -1; 
    int choice, item;
    cout << "1. Push" << endl << "2. Pop" << endl << "3. Display" << endl << "4. Exit" << endl;
    while (1) {
    cout << "Enter your choice: ";
    cin >> choice;
    switch (choice) {
    case 1:
    cout << "Enter value to push: ";
    cin >> item;
    s = push(s, item); 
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


/*#include<iostream>
using namespace std;
int stack[10],n=10,top=-1; 

   void push(int x){
   if(top==n-1)
   cout<<"stack is full";
   else
	{
	top++;
	stack[top]= x;		
	}	
    }
    void pop(){
	if(top==-1)
	cout<<"stack is empty ";
	else{
	cout<<"the popped element is : "<<stack[top];
	top--;
	}		
    }
    void display(){
	if(top>=0){
	cout<<"Stack elements are : ";
	for(int i=top;i>=0;i--)
	cout<<stack[i]<<endl;
	}
	else 
	cout<<"stack is Empty"<<endl;	
    }
    int main(){
    int choice;
    int num;
    do{
    cout<<"1.push elements\n";
    cout<<"2.pop\n";
    cout<<"3.display\n";
    cout<<"4.Exit\n";
    cin>>choice;
    switch(choice){
    case 1:
    cout<<"enter the number of stack : ";
	cin>>num;
	push(num);
	break;
	case 2:
    pop();
	break;		   
	case 3:
    display();
	break;
	case 4:
	break;
	default:
	cout<<"invalid choice";  	
	}
    }while(choice!=0);
	return 0;
}*/

//#include <iostream>
//#include <stack>  
//
//using namespace std;
//
//int main() {
//    stack<int> s;  
//    s.push(10);
//    s.push(20);
//    s.push(30);
//    cout << "Top element: " << s.top() << endl;  
//    s.pop();
//    cout << "Top element after pop: " << s.top() << endl;  
//    cout << "Stack size: " << s.size() << endl; 
//    if (s.empty()) {
//    cout << "Stack is empty." << endl;
//    } else {
//    cout << "Stack is not empty." << endl; 
//    }
//    return 0;
//}


/*#include<iostream>
using namespace std;
int stack[5],n=5,top=-1; 

   void push(int x){
   	
	if(top==n-1)
	cout<<"stack is fulll";
	else
	{
	top++;
	stack[top]= x;	
	}	
   }
    void pop(){
	if(top==-1)
	cout<<"stack is empty";
	else{
	cout<<"the popped element is :"<<stack[top]<<endl;
	top--;
	}		
    }
    void display(){
	if(top>=0){
	cout<<"Stack elements are"<<endl;
	for(int i=top;i>=0;i--)
	cout<<stack[i]<<endl;
	}	else 
	cout<<"stack is Empty";	
   }
   int peek(){
	cout<<"Top element of stack is:"<<endl;
	return stack[top];
   }
   int main(){
    int choice,value;
    cout<<"1.push elements\n";
    cout<<"2.pop\n";
    cout<<"3.display\n";
    cout<<"4.Exit\n"<<endl;
    do {
    cout<<"enter your choice : ";
    cin>>choice;
    switch (choice){
    case 1:
    cout<<"enter value for push : ";
    cin>>value;
    push(value);
    break;
	}
    case 2:
	{
	pop();
	break;
	}
	case 3:
	{
	display();
	break;
	}
	default :
	{
	cout<<"invalid"<<endl;
	}
	}
    } while (choice !=4);
	return 0;
}*/


//#include <iostream>
//using namespace std;
//
//const int max = 10;
//
//struct Stack {
//    int data[max];
//    int top = -1;
//};
//    void push(int value) {
//    if (top == max - 1) {
//    cout << "Stack overflow, cannot push " << value << endl;
//    } else {
//    top++;
//    data[top] = value;
//    cout << value << " pushed into stack." << endl;
//        }
//    }
//    int pop() {
//    if (top == -1) {
//    cout << "Stack underflow, cannot pop" << endl;
//    return -1;
//    } else {
//    int value = data[top];
//    top--;
//    cout << value << " popped from stack." << endl;
//    return value;
//    }
//    }
//    int peek() {
//    if (top == -1) {
//    cout << "Stack is empty, cannot peek" << endl;
//    return -1; 
//    } else {
//    return data[top];
//    return 0;
//    }
//    }
//
//
//int main() {
//    Stack stack;
//    stack.push(10);
//    stack.push(20);
//    stack.push(30);
//    cout << "Top element is: " << stack.peek() << endl;
//    stack.pop();
//    stack.pop();
//    stack.pop();
//    stack.pop();
//
//    return 0;
//}




/*#include <iostream>
using namespace std;

int main() {
    int num1, num2, sum;
    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter second number: ";
    cin >> num2;
    sum = num1 + num2;
    cout << "The sum of " << num1 << " and " << num2 << " is " << sum << endl;

    return 0;
}*/
