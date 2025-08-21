/*Yeh program user se products aur stores ki ginti input karta hai, aur phir har product ka 
quantity har store ke liye calculate karke display karta hai, jahan quantity ka calculation 
product aur store ke index ke multiplication se hota hai.*/

#include <iostream>
using namespace std;

int main() {
    int products, stores;

    cout << "Products ki ginti daalain: ";
    cin >> products;
    cout << "Stores ki ginti daalain: ";
    cin >> stores;

    cout << "Inventory Management:\n";
    for (int i = 1; i <= products; i++) {
    for (int j = 1; j <= stores; j++) {
    cout << "Product " << i << " at Store " << j << ":Quantity = " << (i * j) << endl;
    }
    }

    return 0;
}

