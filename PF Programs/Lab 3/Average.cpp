#include <iostream>
using namespace std;
int main() {
    float m1, m2, m3, average;
    cout << "Enter marks of three subjects: "<<endl;
    cin >> m1 >> m2 >> m3;
    average = (m1 + m2 + m3) / 3;
    if (average > 80) {
        cout << "You are above standard" << endl;
        cout << "Admission Granted" << endl;
    }
    return 0;
}

