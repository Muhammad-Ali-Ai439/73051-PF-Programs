#include <iostream>
#include <cstring>  
using namespace std;

int main()
{
    char a[] = "Ali";
    char b[] = "Ali";

    if (strcmp(a, b) == 0)
        cout << "Strings are equal";
    else
        cout << "Strings are not equal";

    return 0;
}


