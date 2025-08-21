#include <iostream>
using namespace std;

int main() {
    int first, second,table;
    cout<<"enter  first num =";
    cin>>first;
    cout<<"enter  second num =";
    cin>>second;
    for (int a = 0; a < second; a++)
	{
    table += first;
    }
    cout << table << endl;

    return 0;
}
