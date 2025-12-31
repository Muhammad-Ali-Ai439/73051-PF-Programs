#include<iostream>
using namespace std;
double Addition(double,double);
double Subtraction(double,double);
double Multiplication(double,double);
double Division(double,double);
int Power(int,int);
int main()
{
	int a,b,sum,differ,product,divide,power;
	int n;
	cout<<"1.Additon\n2.Subtraction\n3.Multiplication\n4.Division\n5.Power"<<endl;
	cout<<"Enter your choice:";
	cin>>n;
	switch(n)
	{
		case 1:
			
			cout<<"Enter two numbers"<<endl;
			cin>>a>>b;
			sum=Addition(a,b);
			cout<<"Addition of two numbers is:"<<sum;
			break;
		case 2:
			cout<<"Enter two numbers"<<endl;
			cin>>a>>b;
			differ=Subtraction(a,b);
			cout<<"Subtraction of two numbers is:"<<differ<<endl;
			break;
		case 3:
			cout<<"Enter two numbers"<<endl;
			cin>>a>>b;
			product=Multiplication(a,b);
			cout<<"Multiplication of two numbers is:"<<product<<endl;
			break;
		case 4:
			cout<<"Enter two numbers"<<endl;
			cin>>a>>b;
			if(b!=0)
			{
			divide=Division(a,b);
			cout<<"Division of two numbers is:"<<divide<<endl;
	    	}
	    	else
	    	cout<<"Number should not be zero";
			break;
		case 5:
			cout<<"Enter the number you want his power:";
			cin>>a;
			cout<<"Enter the number of power:";
			cin>>b;
			power=Power(a,b);
			cout<<a<<" with power "<<b<<" is:"<<power;
			break;
		default:
			cout<<"Invalid choice"<<endl;	
	}
return 0;
}
double Addition(double a, double b)
{
	return a+b;
}
double Subtraction(double a, double b)
{
	return a-b;
}
double Multiplication(double a, double b)
{
	return a*b;
}
double Division(double a, double b)
{
	return a/b;
}
int Power(int a, int b)
{
	int result=1;
    for(int i=1;i<=b;i++)
    {
    	result=result*a;
	}
    return result;
}

