#include <iostream>
using namespace std;

int main() {
    int seconds;
    cout << "Enter seconds: ";
    cin >> seconds;
    int hours = seconds / 3600;
    seconds %= 3600;
    int minutes = seconds / 60;
    seconds %= 60;
    cout << hours << " hrs "
         << minutes << " mins "
         << seconds << " secs";
    return 0;
}

