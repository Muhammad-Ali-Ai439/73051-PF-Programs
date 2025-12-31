#include <iostream>
using namespace std;
int main() {
    float temp;
    cout << "Enter temperature: ";
    cin >> temp;
    if (temp > 35)
        cout << "It's a hot day";
    else if (temp >= 25&&temp<=35)
        cout << "It's a pleasant day";
    else
        cout << "It's a cold day";
    return 0;
}

