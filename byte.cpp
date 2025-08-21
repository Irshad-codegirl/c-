#include <iostream>
using namespace std;

int main() {
    unsigned long long value = 1;
    int count = 0;

    do {
    if (count % 8 == 0) {
     if (count > 0) {
    cout << endl; 
    }
    cout << "Byte " << (count / 8) + 1 << ": ";
    }
    cout << value << " ";  
    value *= 2; 
    count++;
    } while (count < 64); 
    cout << endl;
    return 0;
}



//#include <iostream>
//using namespace std;
//
//int main (){
//unsigned long  long value = 1;
//    int count= 0;
//    do {
//    cout<<value<<endl;
//   
//    value *=2;
//    count ++;
//    }
//    while (count < 64);
//    return 0;
//}



//#include <iostream>
//using namespace std;
//
//int main() {
//    unsigned long long value = 1; 
//    int count = 0; 
//    for (int i = 0; i < 8; ++i) {
//    cout << "Byte " << i + 1 << ": ";
//    for (int bit = 0; bit < 8; ++bit) {
//    cout << value << " "; 
//    value *= 2; 
//    count++; 
//    }
//    cout << endl; 
//    }
//    
//    return 0; 
//}


