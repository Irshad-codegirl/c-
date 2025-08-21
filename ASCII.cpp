#include <iostream>
using namespace std;

int main() {
  char capitalalphabet[26],smallalphabet[26];
  for ( int i = 0; i<26; i++){
 capitalalphabet[i]='A'+i;
 smallalphabet[i]='a'+i;
  }
  cout << "capitalalphabet\t\t smallalphabet"<<endl;
  for (int i = 0; i < 26; i++) {
  cout << "ASCII value of " << capitalalphabet[i] << " = " << (int)capitalalphabet[i]<< "\tASCII value of " << smallalphabet[i] << " = " << (int)smallalphabet[i] << endl;
   }
   
    return 0;
}
