#include<iostream>
using namespace std;
double Area_of_Circle(double r);
int main()
{
	double r;
	double area=0;
	cout<<"Enter radius of circle:";
	cin>>r;
	area=Area_of_Circle(r);
	cout<<"Area of circle is:"<<area;
	return 0;
}
double Area_of_Circle(double r)
{
return 3.1416*r*r;
}
