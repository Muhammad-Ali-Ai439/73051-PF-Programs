#include <iostream>
using namespace std;
int main()
{
int m, n;
char ch;
for(m=1; m<=5; m++)
{
ch = 'A';
for(n=1; n<=5; n++)
{
cout << ch << " ";
ch++;
}
cout << endl;
}
return 0;
}
