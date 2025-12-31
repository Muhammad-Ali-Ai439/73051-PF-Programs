#include <iostream>
#include <cstring>  
using namespace std;

int main()
{
    char first[20] = "Muhammad ";
    char last[] = "Ali";

    strcat(first, last);

    cout << "Full Name: " << first;

    return 0;
}


