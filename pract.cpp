#include<iostream>
using namespace std;

struct student{
	string name;
	int rollno;
	float marks;
};
 void inputstudents(student students[],int numstudents){
 	for (int i=0; i<numstudents;i++){
 	cout<<"enter details for students : "<<i+1<<" : "<<endl;
 	cout<<"Name : ";
 	cin>>students[i].name;
 	cout<<"Roll No : ";
 	cin>>students[i].rollno;
    cout<<"Marks : ";
	cin>>students[i].marks;
	cout<<endl;	 
    }
 } 
void sortstudents(student students[],int numstudents){
	for (int i=0;i<numstudents; i++){
	for (int j=0; j<numstudents -1; j++){
	if (students[i].marks < students[j].marks){
    student temp=students[i];
    students[i]=students[j];
    students[j]=temp;
	}
	}
	}
}
void displaystudents(const student students[],int numstudents){
	cout<<"\nArray elements after decending sorting : "<<endl;
	for (int i=0;i<numstudents; i++){
	cout<<"\nstudents : "<<i + 1<<"   "<<endl;
    cout << "Name: " << students[i].name << "   ";
	cout<<"Roll No : " << students[i].rollno<<"    ";
	cout<<"Marks : " << students[i].marks<<"    "<<endl;
	cout<<endl;
	}
}
   int main (){
   	int numstudents=3;
    student students[numstudents];
   	
   	inputstudents(students ,numstudents );
   	
   	sortstudents(students ,numstudents );
   	
   	displaystudents(students ,numstudents );
   	
   return 0;	
   }


/*#include <iostream>
using namespace std;

struct student {
    string name;
    int rollno;
    float marks; 
};

void inputStudents(student students[], int numstudents) {
    for (int i = 0; i < numstudents; i++) {
        cout << "Enter details for student " << i + 1 << " : " << endl;
        cout << "Name: ";
        cin >> students[i].name;
        cout << "Roll No: ";
        cin >> students[i].rollno;
        cout << "Marks: ";
        cin >> students[i].marks;    
        cout << endl;
    }
}

void sortStudents(student students[], int numstudents) {
    for (int i = 0; i < numstudents - 1; i++) {
        for (int j = i + 1; j < numstudents; j++) {
            if (students[i].marks < students[j].marks) {
                student temp = students[i];
                students[i] = students[j];
                students[j] = temp;
            }
        }
    }
}

void displayStudents(const student students[], int numstudents) {
    cout << "\nArray elements after descending sorting:" << endl;
    for (int i = 0; i < numstudents; i++) {
        cout << "\nStudent " << i + 1 << ":" << endl;
        cout << "Name: " << students[i].name << "   ";
        cout << "Roll No: " << students[i].rollno << "    ";
        cout << "Marks: " << students[i].marks << "     ";
        cout << endl;
    }
}

int main() {
    int numstudents = 3;
    student students[numstudents];
    
    // Input student details
    inputStudents(students, numstudents);
    
    // Sort students by marks in descending order
    sortStudents(students, numstudents);
    
    // Display sorted student details
    displayStudents(students, numstudents);
    
    return 0;
}*/

   

 /* #include <iostream>
  using namespace std;

   struct student {
   string name;
   int rollno;
   float marks; 
   };
   int main() {
   int numstudents = 3;
   student students[numstudents];
   for (int i = 0; i < numstudents; i++) {
   cout << "Enter details for student " << i + 1 << " : " << endl;
   cout << "Name: ";
   cin >> students[i].name;
   cout << "Roll No: ";
   cin >> students[i].rollno;
   cout << "Marks: ";
   cin >> students[i].marks;	
   cout << endl;
    }
    for (int i = 0; i < numstudents - 1; i++) {
    for (int j = i + 1; j < numstudents; j++) {
    if (students[i].marks < students[j].marks) {
    student temp = students[i];
    students[i] = students[j];
    students[j] = temp;
    }
    }
    }
   cout << "\nArray elements after descending sorting:" << endl;
   for (int i = 0; i < numstudents; i++) {
    cout<< "\nStudent "<< i + 1 << ":" << endl;
    cout<< "Name: "<< students[i].name<<"   ";
    cout<< "Roll No: "<< students[i].rollno<<"    ";
    cout<< "Marks: "<< students[i].marks<<"     ";
    cout<< endl;
    }
   
    return 0;
    }*/

