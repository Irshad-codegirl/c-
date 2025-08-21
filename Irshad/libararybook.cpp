/*Yeh program ek simple library management system hai jo user ko books add karne, remove karne, aur
 library ki books dekhne ki suvidha deta hai. User maximum 5 books ko manage kar sakta hai, aur har
  book ka title, author, aur availability status track kiya jata hai.*/


#include <iostream>
using namespace std;

struct Book {
    string title;
    string author;
    bool isAvailable;
};

int main() {
    const int numBooks = 5;
    Book library[numBooks];
    int currentBooks = 0;
    int choice;

    do {
    cout << "\n1. Add Book\n2. Remove Book\n3. View Books\n4. Exit\n";
    cout << "Enter your choice: ";
    cin >> choice;
    if (choice == 1) {
    if (currentBooks < numBooks) {
    cout << "Enter book title: ";
    cin >> library[currentBooks].title;
    cout << "Enter book author: ";
    cin >> library[currentBooks].author;
    library[currentBooks].isAvailable = true;
    currentBooks++;
    cout << "Book added successfully!" << endl;
    } else {
    cout << "Library is full!" << endl;
    }
    } else if (choice == 2) {
    string title;
    cout << "Enter book title to remove: ";
    cin >> title;
    bool found = false;
    for (int i = 0; i < currentBooks; i++) {
    if (library[i].title == title) {
    for (int j = i; j < currentBooks - 1; j++) {
    library[j] = library[j + 1];
    }
    currentBooks--;
    found = true;
    cout << "Book removed successfully." << endl;
    break;
     }
      }
    if (!found) {
    cout << "Book not found!" << endl;
    }
    } else if (choice == 3) {
    if (currentBooks == 0) {
    cout << "No books in the library." << endl;
    } else {
    for (int i = 0; i < currentBooks; i++) {
    cout << "Title: " << library[i].title << ", Author: " << library[i].author << ", Available: " << (library[i].isAvailable ? "Yes" : "No") << endl;
    }
    }
    }
    } while (choice != 4);

    return 0;
}

