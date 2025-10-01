#include <iostream>
#include <thread>
#include <chrono>
using namespace std;

int main() {
    int sec;
    cout << "Set timer (seconds): ";
    cin >> sec;
    cout << "Waiting...\n";
    this_thread::sleep_for(chrono::seconds(sec));
    cout << "⏰ Time's up!\n";
}
