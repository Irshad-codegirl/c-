/*Yeh program 5 sales items ka naam aur amount input karta hai, phir total sales
 aur average sales calculate karke display karta hai.*/

#include <iostream>
using namespace std;

struct Sale {
    string itemName;
    double amount;
    };
   int main() {
    const int numSales = 5; 
    Sale sales[numSales];
    for (int i= 0; i < numSales; i++) {
    cout << "Enter item name for sale "<< (i + 1)<< ": ";
    cin >> sales[i].itemName;
    cout << "Enter amount for sale "<< (i + 1) << ": ";
    cin >> sales[i].amount;
    }
    double totalSales = 0;
    for (int i= 0; i<numSales; i++) {
    totalSales+= sales[i].amount;
    }
    double averageSales = totalSales / numSales;
    cout << "\nTotal Sales: " << totalSales << endl;
    cout << "Average Sales: " << averageSales << endl;
    return 0;
}

