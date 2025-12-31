#include <iostream>
using namespace std;

int main() {
    int a, b, n;
    cout << "Enter your first number = ";
    cin >> a;
    cout << "Enter your second number = ";
    cin >> b;
     n = a;
    a = b;
    b = n;
    cout << "The values after swapping are" << endl;
    cout << "The value of first number = " << a << endl;
    cout << "The value of second number = " << b << endl;
    return 0;
}

