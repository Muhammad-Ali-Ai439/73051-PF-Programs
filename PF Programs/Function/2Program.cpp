#include<iostream>
using namespace std;
int myFunction(int x=40);
int main()
{
	cout<<"x:"<<myFunction()<<endl;
	return 0;
}
int myFunction(int x)
{
	return x;
}
