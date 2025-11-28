#include <iostream>
#include <thread>
#include <chrono>

using namespace std;

// Function to count up from 0 to 20
void countUp() {
    for (int i = 0; i <= 20; i++) {
        cout << "Count Up: " << i << endl;
        this_thread::sleep_for(chrono::milliseconds(100)); // small delay for visibility
    }
}

// Function to count down from 20 to 0
void countDown() {
    for (int i = 20; i >= 0; i--) {
        cout << "Count Down: " << i << endl;
        this_thread::sleep_for(chrono::milliseconds(100));
    }
}

int main() {
    // Create first thread
    thread t1(countUp);
    t1.join(); // wait for thread1 to finish

    // Create second thread
    thread t2(countDown);
    t2.join(); // wait for thread2 to finish

    cout << "Counting complete!" << endl;

    return 0;
}
