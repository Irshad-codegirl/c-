#include <iostream>
#include <thread>
#include <mutex>

std::mutex m1, m2;

void Thread1() {
    std::lock_guard<std::mutex> lock1(m1);
    std::this_thread::sleep_for(std::chrono::milliseconds(100)); // Simulate work
    std::lock_guard<std::mutex> lock2(m2); // Ye deadlock cause karega agar Thread2 pehle m2 ko lock kar le
    std::cout << "Thread 1 ne dono locks acquire kar liye.\n";
}

void Thread2() {
    std::lock_guard<std::mutex> lock2(m2);
    std::this_thread::sleep_for(std::chrono::milliseconds(100)); // Simulate work
    std::lock_guard<std::mutex> lock1(m1); // Ye deadlock cause karega agar Thread1 pehle m1 ko lock kar le
    std::cout << "Thread 2 ne dono locks acquire kar liye.\n";
}

int main() {
    std::thread t1(Thread1);
    std::thread t2(Thread2);

    t1.join();
    t2.join();

    return 0;
}

