#include<iostream>
using namespace std;
double areaCalRectangle (double length, double width);
double Area_of_Circle (double r);
int main()
{
	int area1,area2;
	int n;
	cout<<"1.For area of rectangle\n2.For area of circle"<<endl;
	cout<<"Enter your choice:";
	cin>>n;
	switch(n)
	{
		case 1:
			double length,width;
			cout<<"Enter length of rectangle:";
			cin>>length;
			cout<<"Enter width of rectangle:";
			cin>>width;
			area1=areaCalRectangle(length, width);
			cout<<"Area of rectangle is:"<<area1<<endl;
			break;
		case 2:
			double r;
			cout<<"Enter radius of Circle:";
			cin>>r;
			area2=Area_of_Circle(r);
			cout<<"Area of circle is:"<<area2<<endl;
			break;
		default:
			cout<<"Invalid choice"<<endl;
    }
}
double areaCalRectangle (double l, double w)
{
	return l*w;
}
double Area_of_Circle (double r)
{
	return 3.1416*r*r;
}
