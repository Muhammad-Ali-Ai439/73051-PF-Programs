#include <iostream>
using namespace std;
int main() {
    float miles;
    cout << "Enter miles: ";
    cin >> miles;
    float kilometers = miles * 1.609;
    cout << "Kilometers = " << kilometers << endl;
    return 0;
}

