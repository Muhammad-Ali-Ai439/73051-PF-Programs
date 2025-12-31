#include<iostream>
using namespace std;
double areaCalCircle(double);
double areaCalRectangle(double, double);
void menu(void);
double PI=3.14;
int main()
{
	double r=0;
	double l=0;
	double w=0;
	double area=0;
	int choice=0;
	menu();
	cin>>choice;
	switch(choice)
	{
		case 1:
			cout<<"Enter the length of the rectangle(cm):";
			cin>>l;
			cout<<"Enter the width of the rectangle(cm):";
			cin>>w;
			area=areaCalRectangle(l,w);
			cout<<"Area of Rectangle="<<area<<endl;
			break;
		case 2:
			cout<<"Enter the radius of Circle(cm):";
			cin>>r;
			area=areaCalCircle(r);
			cout<<"Area of Circle="<<area<<endl;
			break;
	}
return 0;
}
void menu(void)
{
	cout<<"Press 1 for Area of Rectangle"<<endl;
	cout<<"Press 2 for Area of Circle"<<endl;
}
double areaCalRectangle(double l, double w)
{
	return l*w;
}
double areaCalCircle(double r)
{
	return PI*r*r;
}




