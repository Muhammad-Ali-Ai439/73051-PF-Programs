#include <iostream>
#include <string>
using namespace std;

int main()
{
    string name = "Muhammad Ali";

    string part = name.substr(0, 8);

    cout << "Original String: " << name << endl;
    cout << "Substring: " << part << endl;

    return 0;
}

