// #include <iostream>
// using namespace std;
// 
// int add(int a,int b){
//  return a+ b;
// }
// int main ( ){
//    int num1,num2;
//    cout<<" enter number :";
//    cin>>num1>>num2;
//    int sum=add(num1,num2);
//    cout<<" the sum is :"<<sum<<endl;
//    return 0;
// }
      //arrays
 #include <iostream>
 using namespace std;
 
// int main() {
// 	int arra[4]={ 10,30,2,54};
//    arra[2]=40;
//    cout<<arra[2];
//     arra[7]=50;
//    cout<<arra[7];
// }
   //arrays with loop 
//  int main( ){
//  	int arra[4]={30,32,12,34};
//  	for (int i=0;i<4;i++){
//  	cout<<arra[i]<<endl;
//	}
//  	
//  }
      //onedimensional array yeh online compiler py ho ga
//  int main() {
//    const int a = 5;
//    int numbers[a]; 
//    int sum = 0; 
//    cout << "Enter " << a << " numbers: " << endl;
//    for(int i = 0; i < a; ++i) {
//    cout << "Number " << (i + 1) << ": ";
//    cin >> numbers[i];
//    }
//    for(int i = 0; i < a; ++i) {
//    sum += numbers[i];
//    }
//    cout << "Sum of the numbers is: " << sum << endl;
//
//    return 0;
//}

    //sorting array single dimensional
//int main() {
//    int max;
//    cout << "Enter size of the array: ";
//    cin >> max;
//    int a[max]; // Array declare kar rahe hain
//    cout << "Enter array elements one by one: ";
//    for(int i = 0; i < max; i++) {
//     cin >> a[i];
//    }
//    // Bubble sort algorithm
//    for(int i = 0; i < max; i++) {
//      for(int j = i + 1; j < max; j++) {
//     if (a[i] > a[j]) {
//     int temp = a[i]; // Sahi tarike se swapping
//    a[i] = a[j];
//    a[j] = temp;
//    }
//    }
//    }
//    cout << "Array elements after sorting: ";
//    for(int i = 0; i < max; i++) {
//    cout << a[i] << " ";
//    }
//    cout << endl;
//
//    return 0;
//}
    //pointer
//  int main() {
//    int var = 10;  
//    int *ptr = &var;
//    cout << "Value of var: " << var << endl;
//    cout << "Address of var: " << &var << endl;
//    cout << "Pointer ptr pointing to value: " << *ptr << endl;
//    cout << "Pointer ptr storing address: " << ptr << endl;
//    *ptr = 20;
//    cout << "New value of var after modifying through pointer: " << var << endl;
//    cout << "Pointer ptr still storing address: " << ptr << endl;
//    cout << "Pointer ptr now pointing to new value: " << *ptr << endl;
//
//    return 0;
//}
      //reference

    int main() {
    int var = 10;       // Ek integer variable declare aur initialize kar rahe hain
    int &ref = var;     // Ek reference 'ref' jo 'var' ko refer kar raha hai
    // Original value aur reference ki value print karna
    cout << "Original value of var: " << var << endl;
    cout << "Value through reference ref: " << ref << endl;
    // Reference ka use karke value modify karna
    ref = 20;
    // Modified value aur reference ki value print karna
    cout << "New value of var after modifying through reference: " << var << endl;
    cout << "Value through reference ref: " << ref << endl;

    return 0;
}

