/*Yeh program user se rows aur columns ki ginti input karta hai, 
aur phir uske mutabiq seating arrangement display karta hai, jisme har
 student ka row aur column number dikhaya jata hai.*/
 
#include <iostream>
using namespace std;

int main() {
    int rows, cols;

    cout << "Rows ki ginti daalain: ";
    cin >> rows;
    cout << "Columns ki ginti daalain: ";
    cin >> cols;

    cout << "Seating Arrangement:\n";
    for (int i = 1; i <= rows; i++) {
    for (int j = 1; j <= cols; j++) {
    cout << "Student at (" << i << ", " << j << ") ";
    }
    cout << endl;
    }

    return 0;
}
