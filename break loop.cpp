 #include <iostream>
 using namespace std;
 
 int main(){
 	 int a;
    while (true) {
    cout << "Enter a three-digit number: ";
    cin >> a;
    if (a > 0  ) {
    if ( a < 10 ){
    cout << "wrong enter three digit number" << endl;
    }
    }
   if (a > 10  ) {
   if (a < 100){
    cout << "wrong enter three digit number" << endl;
    } 
	} 
	if (a > 100 ) {
	if (a < 1000){
    cout << a << endl;
    break; 
    } 
	}
	else {
    cout << "invalid number" << endl;
    }
    }
	
 	return 0;
 } 
