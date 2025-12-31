#include<iostream>
using namespace std;
double calAreaRectangle (double length, double width);
int main()
{
	double length=0;
	double width=0;
	double area=0;
	cout<<"Enter the length of rectangle(cm):";
	cin>>length;
	cout<<"Enter the width of rectangle(cm):";
	cin>>width;
	area=calAreaRectangle (length, width);
	cout<<"Area of Rectangle="<<area<<endl;
	cout<<"Area of Rectangle(length x width)="<<area<<"sq cm"<<endl;
	return 0;
}
double calAreaRectangle (double l, double w)
{
	return l*w;
}
