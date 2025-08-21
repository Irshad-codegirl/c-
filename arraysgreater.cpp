 #include <iostream>
using namespace std;
 
 int main(){
 	int n;
    cout << "enter number of array : ";
    cin >> n;
    int arr[n];
    cout << "enter the value of the array: ";
    for(int i = 0; i < n; i++) {
    cin >> arr[i];
    }
 	int max=arr[0], min=arr[0];
 	for ( int i=1; i<n;i++){
 	if(arr[i]>max){
 	max=arr[i];
 	}
 	if(arr[i]<min){
 	min=arr[i];
	 }
	 }
	 cout<<" max value : "<<max<<endl;
 	cout<<" min value :"<<min<<endl;
 	if(min<0){
 	cout<<" negative";
 	}
 	else { int fact=1;
 	for (int i=1;i<=min;i++){
   fact*=i;
 	  }
 	cout<<" factorial number  of "<<min<<" is ="<<fact<<endl;
     if(max<0){
 	cout<<" negative";
 	}
 	else{
 	for (int i=1;i<=max;i++){
    fact*=i;
 	}  
 	cout<<" factorial number of "<<max<<" is ="<<fact<<endl;   
    }
 	}
 	
 }





//int main() {
//    int n;
//    cout << "enter number of array : ";
//    cin >> n;
//    int arr[n];
//    cout << "enter the value of the array: ";
//    for(int i = 0; i < n; i++) {
//    cin >> arr[i];
//    }
//    int greater = arr[0];
//    for(int i = 1; i < n; i++) {
//    if(arr[i] > greater) {
//    greater = arr[i];
//    }
//   }
//    cout << "The greater value is: " << greater << endl;

//    return 0;
//}

