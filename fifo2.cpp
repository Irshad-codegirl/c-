#include <iostream>
#include <queue>

using namespace std;
int main() {
    queue<int> fifoQueue;
    int num;
    cout << "Enter 4 numbers:" <<endl;
    for (int i = 0; i < 4; ++i) {
    cout << "Number " << i+1 << ": ";
    cin >> num;
    fifoQueue.push(num);
    }
     cout << "\nNumbers in the queue:" <<endl;
    while (!fifoQueue.empty()) {
    cout << fifoQueue.front() << " ";
    fifoQueue.pop();
    }
    cout <<endl;
    return 0;
}

