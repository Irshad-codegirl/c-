 /*Yeh program user se patients ki ginti input karta hai aur har patient ka naam, umar, gender, 
 aur contact number collect karta hai. Phir yeh information sab patients ke liye display karta hai.*/
 
 #include <iostream>
#include <string>
using namespace std;

  
int main() {
    int n;
    cout<< "Enter number of patients: ";
    cin>>n;
    string names[n];
    int ages[n];
    string genders[n];
    string contacts[n];
    for (int i = 0; i < n; i++) {
    cout << "Enter patient "<< i + 1 << "'s name: ";
    cin >> names[i];
    cout << "Enter patient "<< i + 1 << "'s age: ";
    cin >> ages[i];
    cout << "Enter patient "<< i + 1 << "'s gender: ";
    cin >> genders[i];
    cout << "Enter patient "<< i + 1 << "'s contact: ";
    cin >> contacts[i];
    }
    for (int i = 0; i < n; i++) {
    cout<<"Patient "<< i + 1<< "'s name: "<< names[i] << endl;
    cout<<"Patient "<< i + 1<< "'s age: " << ages[i] << endl;
    cout<<"Patient "<< i + 1<< "'s gender: "<< genders[i] << endl;
    cout<<"Patient "<< i + 1<< "'s contact: "<< contacts[i] << endl;
    }
    
    return 0;
}


