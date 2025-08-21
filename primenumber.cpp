 #include <iostream>
using namespace std;

int main() {
    int x = 20;
    if (x <= 1) { 
        
    }
    else { 
    for (int x = 2; x <= 20; x++) {
    int i;
    for (i = 2; i < x; i++) {
    if (x % i == 0) {
    break;
    }
    }
   if (i == x) {
   cout << x << " ";
    }
    }
    cout << endl;
    }

    return 0;
}




















/* #include <iostream>
using namespace std;

int main() {
   int a=2, b=20,c;
   cout<<" prime numbers:";
   while ( a<b)
   {
   c=0;
   for (int i=2; i<=a/2; i++ ){
    if( a % i ==0){
    c=1;
    break;
    }
   }
    if (c == 0)
    cout<< a<<" ";
    a++;
   }
    return 0;
}*/




