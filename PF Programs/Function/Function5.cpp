#include<iostream>
using namespace std;
double calAreaCircle(double);
double calAreaRectangle(double,double);
void menu(void);
double PI=3.14;
int main()
{
	double radius=0;
	double length=0;
	double width=0;
	double area=0;
	int choice=0;
	menu();
	cin>>choice;
	switch(choice)
	{
		case 1:
			cout<<"Enter the length of rectangle(cm):";
			cin>>length;
			cout<<"Enter the width of rectangle(cm):";
			cin>>width;
			area=calAreaRectangle(length,width);
			cout<<"Area of Rectangle is:"<<area<<endl;
			break;
		case 2:
			cout<<"Enter the radius of circle:"<<endl;
			cin>>radius;
			area=calAreaCircle(radius);
			cout<<"Area of Circle="<<area<<endl;
	}
return 0;
}
void menu(void)
{
	cout<<"Press 1 for Area of Rectangle"<<endl;
	cout<<"Press 2 for Area Of Circle"<<endl;
}
double calAreaRectangle(double l, double w)
{
	return l*w;
}
double calAreaCircle(double r)
{
	return PI*r*r;
}
	
	
	

