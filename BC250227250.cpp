#include <iostream>
using namespace std;

// Node definition
class Node {
public:
    int data;
    Node* next;
    
    // Constructor
    Node(int value) {
        data = value;
        next = nullptr;
    }
};

// Linked list class
class LinkedList {
private:
    Node* head;
    
public:
    // Constructor
    LinkedList() {
        head = nullptr;
    }

    // Function to insert at the beginning
    void insertFirstDigit(int digit) {
        Node* newNode = new Node(digit);
        newNode->next = head;
        head = newNode;
    }

    // Function to insert at the end
    void insertLastDigit(int digit) {
        Node* newNode = new Node(digit);
        if (head == nullptr) {
            head = newNode;
        } else {
            Node* temp = head;
            while (temp->next != nullptr) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }

    // Function to remove from the beginning
    void removeFirstDigit() {
        if (head != nullptr) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }

    // Function to remove from the end
    void removeLastDigit() {
        if (head == nullptr) {
            return;
        }
        if (head->next == nullptr) {
            delete head;
            head = nullptr;
        } else {
            Node* temp = head;
            while (temp->next != nullptr && temp->next->next != nullptr) {
                temp = temp->next;
            }
            delete temp->next;
            temp->next = nullptr;
        }
    }

    // Function to display the list
    void display() {
        Node* temp = head;
        while (temp != nullptr) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
};

int main() {
    // Step 1: Extract and Display Digits from VUID
    string VUID = "BC123456789";  // Replace this with your actual VUID
    int firstDigit = VUID[2] - '0';  // Extract the first digit (e.g., '1')
    int lastDigit = VUID[VUID.length() - 1] - '0';  // Extract the last digit (e.g., '9')

    cout << "First digit of VUID: " << firstDigit << endl;
    cout << "Last digit of VUID: " << lastDigit << endl;

    // Step 2: Initialize Book Inventory (predefined list of book codes)
    LinkedList inventory;
    inventory.insertLastDigit(101);
    inventory.insertLastDigit(102);
    inventory.insertLastDigit(103);

    cout << "Initial Inventory: ";
    inventory.display();

    // Step 3: Insert the first digit at the start
    inventory.insertFirstDigit(firstDigit);
    cout << "After inserting first digit at start: ";
    inventory.display();

    // Step 4: Insert the last digit at the end
    inventory.insertLastDigit(lastDigit);
    cout << "After inserting last digit at end: ";
    inventory.display();

    // Step 5: Remove the first digit
    inventory.removeFirstDigit();
    cout << "After removing first digit: ";
    inventory.display();

    // Step 6: Remove the last digit
    inventory.removeLastDigit();
    cout << "After removing last digit: ";
    inventory.display();

    return 0;
}

