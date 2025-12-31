#include <iostream>
using namespace std;

int main() {
    int num;

    while (true) {
        cout << "Enter a number (-1 to quit): ";
        cin >> num;

        if (num == -1) {
            cout << "End of program." << endl;
            break;
        }

        cout << "You entered: " << num << endl;
    }

    return 0;
}

