#include <iostream>
using namespace std;

int main() {
    cout << "Character and ASCII Value (0 to 255):" << endl;
    for (int i = 0; i < 256; ++i) {
    cout << (char)i << "           " << i << endl; 
    }

    return 0;
}


// #include<iostream>
// using namespace std;
// 
// int main(){
//
// char alphabets[26];
//  for (int i=0; i<26; i++){
//  alphabets[i]='A'+i;
//  }
//  for (int i=0;i<26;i++){
//  cout<<"ASCII value of  "<<alphabets[i]<<" is = "<<(int)alphabets[i]<<endl;
//  }
//  
//  return 0;
//   }


