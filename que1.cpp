#include<iostream>
using namespace std;

const int max_size = 3;
int queue[max_size];
int front = -1, rear = -1;

void enqueue(int item) {
    if (rear == max_size - 1) {
    cout << "Overflow & Exit" << endl;
    } else {
    if (front == -1) {
    front = rear = 0;
    } else {
    rear++;
    }
    queue[rear] = item;
    cout << "Item inserted" << endl;
    }
}

void dequeue() {
    if (front == -1) {
    cout << "Underflow & Exit" << endl;
    } else {
    int item = queue[front];
    if (front == rear) {
    front = rear = -1;
    } else {
    front++;
    }
    cout << "Item deleted: " << item << endl;
    }
}

void display() {
    if (front == -1) {
    cout << "Queue is empty" << endl;
    } else {
    cout << "Queue elements: ";
    for (int i = front; i <= rear; i++) {
    cout << queue[i] << " ";
    }
    cout << endl;
    }
}

int main() {
    int choice, item;
    cout << "1. Enqueue" << endl;
    cout << "2. Dequeue" << endl;
    cout << "3. Display" << endl;
    cout << "4. Exit" << endl;
    while (1) {
    cout << "Enter your choice: ";
    cin >> choice;
    switch (choice) {
    case 1:
    cout << "Enter the element: ";
    cin >> item;
    enqueue(item);
    break;
    case 2:
    dequeue();
    break;
    case 3:
    display();
    break;
    case 4:
    cout << "Exit" << endl;
    return 0;
    default:
    cout << "Invalid choice" << endl;
    }
    }
}

