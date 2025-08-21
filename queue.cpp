#include <iostream>
using namespace std;

class Queue {
private:
    int front, rear, size;
    int* queue;

public:
    Queue(int capacity) {
    front = rear = -1;
    size = capacity;
    queue = new int[size];
    }

    ~Queue() {
    delete[] queue;
    }

    void enqueue(int value) {
    if ((rear + 1) % size == front) {
    cout << "Queue is full" << endl;
    return;
    } else if (front == -1) {
    front = rear = 0;
    } else {
    rear = (rear + 1) % size;
    }
    queue[rear] = value;
    }

    void dequeue() {
    if (front == -1) {
    cout << "Queue is empty" << endl;
    return;
    } else if (front == rear) {
    front = rear = -1;
    } else {
    front = (front + 1) % size;
    }
    }

    void display() {
    if (front == -1) {
    cout << "Queue is empty" << endl;
    return;
    }
    cout << "Queue elements are: ";
    int i = front;
    while (i != rear) {
    cout << queue[i] << " ";
    i = (i + 1) % size;
    }
    cout << queue[i] << endl; 
    }
};

int main() {
    Queue q(5); 

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50);

    q.display(); 

    q.dequeue();
    q.display();

    q.enqueue(60);
    q.display(); 

    return 0;
}

