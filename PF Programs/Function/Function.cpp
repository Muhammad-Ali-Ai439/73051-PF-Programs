#include<iostream>
using namespace std;
int makedouble(int x);
int main()
{
	int number=20;
	int result=makedouble(number);
	cout<<result<<endl;
	return 0;
}
int makedouble(int x)
{
	return x*2;
}
