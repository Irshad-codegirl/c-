#include <iostream>
#include <queue>

using namespace std;

int main() {
    queue<int> fifoStack;
    int value;
    cout << "Enter numbers to add to the FIFO stack. Enter -1 to stop.\n";
    while (true) {
    cout << "Enter a number: ";
    cin >> value;
    if (value == -1) {
    break;
    }
    fifoStack.push(value);
    queue<int> tempQueue = fifoStack;
    cout << " FIFO stack: ";
    while (!tempQueue.empty()) {
    cout << tempQueue.front() << " ";
    tempQueue.pop();
    }
    cout << "\n";
    }

    cout << "Exiting...\n";
    return 0;
}

