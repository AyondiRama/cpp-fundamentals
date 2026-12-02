#include<iostream>
using namespace std;
main()
{
	float a,b,hasil;
	char oprator;
	cout<<"selamat datang di calculator"<<endl;
	cout<<"pilih oprator yang anda pilih  +  - / * "<<endl;
	cin>>oprator;
	cout<<"masukan bilangan pertama";
	cin>>a;
	cout<<"masukan billangan kedua";
	cin>>b;
	cout<< a << b << oprator << endl ;
	
	if(oprator == '+')
	{
	hasil=a+b;
	}
	else if (oprator == '-')
	{
		hasil=a-b;
	}
	else if (oprator == '/')
	{
		hasil=a/b;
	}
    else if (oprator == '*')
    {
    	hasil=a*b;
	}
	else
	{
		cout<<"oprator tidak ada";
	}
	cout<<" = "<<hasil<<endl;

}  
