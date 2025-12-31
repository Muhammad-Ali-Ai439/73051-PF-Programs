#include <iostream>
using namespace std;

int main() {
    int a, b, c, d;
    cout << "Enter 4 numbers: "<<endl;
    cin >> a >> b >> c >> d;
    int sum = a + b + c + d;
    float average = sum / 4.0;
    int product = a * b * c * d;
    cout << "Sum = " << sum << endl;
    cout << "Average = " << average << endl;
    cout << "Product = " << product << endl;
    return 0;
}

