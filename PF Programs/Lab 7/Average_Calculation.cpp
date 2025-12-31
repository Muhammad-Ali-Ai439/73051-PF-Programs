#include <iostream>
using namespace std;

int main() {
    int marks[10];
    int total = 0;
    float average;
    for (int i = 0; i < 10; i++) {
        cout << "Enter quiz marks of student " << i + 1 << ": ";
        cin >> marks[i];
        total += marks[i];
    }
    average = total / 10.0;
    cout << "\nTotal Marks = " << total << endl;
    cout << "Average Marks = " << average << endl;

    return 0;
}

