/*Yeh program ek simple order management system hai jo user ko items order karne, remove karne,
 aur current orders display karne ki suvidha deta hai. User maximum 100 orders add kar sakta hai,
  aur yeh program item ka naam aur quantity track karta hai.*/


#include <iostream>
#include <string>
using namespace std;

int main() {
    const int max_orders = 100;
    string orders[max_orders];
    int quantities[max_orders];
    int orderCount = 0;
    int choice;
    string itemName;
    int quantity;

    do {
        cout << "\n1. Add Order\n2. Remove Order\n3. Display Orders\n4. Exit" << endl;
        cout << "Choose an option: ";
        cin >> choice;

    switch (choice) {
    case 1:
    if (orderCount < max_orders) {
    cout << "Enter item name to add: ";
    cin >> itemName;
    cout << "Enter quantity: ";
    cin >> quantity;
    orders[orderCount] = itemName;
    quantities[orderCount] = quantity;
    orderCount++;
    cout << quantity << " " << itemName << "(s) have been added to the order." << endl;
   } else {
    cout << "Order limit reached!" << endl;
    }
    break;
    case 2:
    cout << "Enter item name to remove: ";
    cin >> itemName;
    {
    bool found = false;
    for (int i = 0; i < orderCount; i++) {
    if (orders[i] == itemName) {
    found = true;
    for (int j = i; j < orderCount - 1; j++) {
    orders[j] = orders[j + 1];
    quantities[j] = quantities[j + 1];
    }
    orderCount--;
    cout << itemName << " has been removed from the orders." << endl;
    break;
    }
    }
    if (!found) {
    cout << itemName << " not found in the orders." << endl;
    }
    }
    break;
    case 3:
    cout << "Current Orders:" << endl;
    for (int i = 0; i < orderCount; i++) {
    cout << "- " << quantities[i] << " x " << orders[i] << endl;
    }
    if (orderCount == 0) {
    cout << "No current orders." << endl;
    }
    break;
    case 4:
    cout << "Exit" << endl;
    break;

    default:
    cout << "Invalid choice. Please try again." << endl;
    }
    } while (choice != 4);

    return 0;
}

