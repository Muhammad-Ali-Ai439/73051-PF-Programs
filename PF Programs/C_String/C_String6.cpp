#include <iostream>
#include <cstring>  
using namespace std;

int main()
{
    char first[30] = "Muhammad ";
    char last[] = "Ali Khan";

    strncat(first, last, 3);   

    cout << first;

    return 0;
}

