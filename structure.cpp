  #include <iostream>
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
    }





//#include <iostream>
//using namespace std;
//
//  struct Address {
//    string street;
//    string city;
//  };
//   struct Student {
//   string name;
//   int age;
//   float marks;
//   bAddress address;
//  };
//   int main() {
//    Student student1;
//    cout<<"Enter name: ";
//    cin>>student1.name;
//    cout<<"Enter age: ";
//    cin>>student1.age;
//    cout<<"Enter marks: ";
//    cin>>student1.marks;
//    cout<<"Enter street: ";
//    cin>>student1.address.street;
//    cout<<"Enter city: ";
//    cin>>student1.address.city;
//    cout<<"\nStudent Details:"<< endl;
//    cout<< "Name: "<< student1.name<< endl;
//    cout<< "Age: "<< student1.age<< endl;
//    cout<< "Marks: "<< student1.marks<< endl;
//    cout<< "Address: "<< student1.address.street<< ", " << student1.address.city << ", " <<endl;
//
//    return 0;
//}                

   

  /*struct student {
  string name;
  int age;
  float marks;	
  };
  int main ( ){
   const int numstudents=3;
   student students[numstudents];
   for (int i=0; i<numstudents; i++){
   cout<<"enter detail for students "<<i+1<<" : "<<endl;
   cout<<"name :";
   cin>>students[i].name;
   cout<<"age :";
   cin>>students[i].age;
   cout<<"marks :";
   cin>>students[i].marks;	
   cout<<endl;
   }
   cout<<" student Details "<<endl;
   for (int i=0; i<numstudents; i++){
   cout << "Student " <<i+1 <<":" << endl;
   cout<<"name :"<<students[i].name<<endl;
   cout<<"age :"<<students[i].age<<endl;
   cout<<"marks :"<<students[i].marks<<endl;
   cout<<endl;
	}
  return 0;	
  }*/

  
 /*struct student{
 string name;
 int age;
 float marks;
 };
 int main (){
    student student1;
 	cout<<"enter name ";
 	cin>>student1.name;
 	cout<<"enter age ";
 	cin>>student1.age;
 	cout<<"enter marks ";
 	cin>>student1.marks;
 	cout<<"Name :"<<student1.name<<endl;
 	cout<<"Age :"<<student1.age<<endl;
 	cout<<"Marks : "<<student1.marks;
 }*/

 /*int main() {
  struct Person {
    int age;
    string name;
  };

  Person person1;
  person1.age = 25;
  person1.name = "Hafsa";
  
  cout << person1.age << endl;
  cout << person1.name << endl;
  
  return 0;
  }*/

