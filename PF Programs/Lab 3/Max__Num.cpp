#include <iostream>
using namespace std;
int main() {
    int a, b, c;
    cout << "Enter three numbers: "<<endl;
    cin >> a >> b >> c;
    if (a >= b && a >= c)
        cout << "Maximum number = " << a << endl;
    else if (b >= a && b >= c)
        cout << "Maximum number = " << b << endl;
    else
        cout << "Maximum number = " << c << endl;
    return 0;
}

