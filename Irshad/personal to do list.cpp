#include <iostream>
#include <string>

using namespace std;

int main() {
    const int MAX_TASKS = 100; 
    string descriptions[MAX_TASKS];
    string priorities[MAX_TASKS];
    string deadlines[MAX_TASKS];
    int taskCount = 0;
    string addMore;

    do {
    if (taskCount >= MAX_TASKS) {
    cout << "Maximum tasks limit reached!" << endl;
    break;
    }
    cout << "Task Description: ";
    getline(cin, descriptions[taskCount]); 
    cout << "Priority (high/medium/low): ";
    getline(cin, priorities[taskCount]);
    cout << "Deadline (e.g., 2024-10-25): ";
    getline(cin, deadlines[taskCount]);
    taskCount++;
    cout << "Do you want to add another task? (yes/no): ";
    getline(cin, addMore);
    } 
	while (addMore == "yes");
    cout << "\nDaily Task Summary:\n";
    for (int i = 0; i < taskCount; i++) {
    cout << "Task: " << descriptions[i] << " , Priority: " << priorities[i] << " , Deadline: " << deadlines[i] << endl;
    }

    return 0;
}

