// #include<iostream>
// using namespace std;
// 
// int main (){
// 	int num=10;
// 	int *ptr=&num;
// 	cout<<"num ka address : "<<&num<<endl;
// 	cout<<"ptr mein store address : "<<ptr<<endl;
// 	cout<<"ptr k through num ki value :"<<*ptr<<endl;
// 	
// 	return 0;
// }

/*#include<iostream>  
using namespace std;    //pointer with function

void modifyvalue(int *ptr){
	*ptr=100;
}
int main (){
	int num=10;
	cout<<"Before : "<<num<<endl;
	modifyvalue(&num);
	cout<<"After : "<<num<<endl;
	return 0;
}*/

/*#include<iostream>
using namespace std;    //pointers with arrays

void printarray(int *arr,int size){
	for (int i=0;i<size;i++){
	cout<<*(arr+i)<<"  ";
	}
}
int main (){
	int arr[]={1,2,3,4,5};
	printarray(arr,5);
	return 0;
}
*/
#include <iostream>
using namespace std;

void input(int *arr, int size) {
    cout << "Enter elements of array: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
}

void display(int *arr, int size) {
    cout << "You entered: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int size;
    cout << "Enter size of array: ";
    cin >> size;

    int *arr = new int[size];  // Dynamic array allocation

    input(arr, size);  // Input array elements
    display(arr, size);  // Display array elements

    delete[] arr;  // Deallocate memory

    return 0;
}






/*#include<iostream>
using namespace std;
	
void input (string *name,int *id, int *cell_no,string *city){
	cout<<"Enter name : ";
	cin>>*name;
	cout<<"Enter ID : ";
	cin>>*id;
	cout<<"Enter cell number : ";
	cin>>*cell_no;
	cout<<"Enter city : ";
	cin>>*city;
	cout<<endl;
}
void display(string *name,int *id, int *cell_no,string *city){
	cout<<"Name : "<<*name<<endl<<"Address : "<<&name<<endl;
	cout<<"ID : "<<*id<<endl<<"Address : "<<&id<<endl;
	cout<<"cell number: "<<*cell_no<<endl<<"Address : "<<&cell_no<<endl;
    cout<<"city : "<<*city<<endl<<"Address : "<<&city<<endl;
	}
	int main (){
		string name;
		int id;
		int cell_no;
		string city;
	   input(&name,&id,&cell_no,&city);
	   display(&name,&id,&cell_no,&city);
		
		return 0;
	}*/
