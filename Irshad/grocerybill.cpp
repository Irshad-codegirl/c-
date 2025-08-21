/*Yeh program ek grocery list display karta hai jisme kuch aam cheezein shamil hain. User se har item 
ki price input karne ko kaha jata hai, aur phir total bill calculate karke display kiya jata hai.*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    string groceryList[] = {
    "Daal (masoor, moong, chana)",
    "Chawal",
    "Atta (wheat flour)",
    "Cheeni (sugar)",
    "Dahi (yogurt)",
    "Anday (eggs)",
    "Sabziyan (aloo, tamatar, pyaz, palak)",
    "Fruits (seb, kela, orange)",
    "Chicken ya Gosht",
    "Cooking oil",
    "Spices (namak, mirch, haldi, zeera)",
    "Bread",
    "Snacks (chips, biscuits)"
    };
    int listSize = 13; 
    float prices[13]; 
    float totalBill = 0.0; 
    cout << "Grocery List:" << endl;
    for (int i = 0; i < listSize; i++) {
    cout << i + 1 << ". " << groceryList[i] << endl;
    }
    cout << "\nHar item ki price enter karein:" << endl << endl;
    for (int i = 0; i < listSize; i++) {
    cout << groceryList[i] << " ki price: ";
    cin >> prices[i];
    totalBill += prices[i]; 
    }
    cout << "Total Bill: " << totalBill << endl;

    return 0;
}
