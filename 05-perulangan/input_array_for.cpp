#include<iostream>
#include<stdio.h>
#include<math.h>
#include<conio.h>
using namespace std;
main()
{
	int semester;
	float rata,total,data[100],nilai;
	cout<<"WELCOME WITH MY APPLICATION DESKTOP"<<endl;
	cout<<"ENTER YOUR SCORE EXAM"<<endl;
	cin>>nilai;
	cout<<endl;
	
	for(semester=1; semester<nilai; semester++)
	{
		cout<<"SCORE AT"<<semester<<"=";
		cin>>data[semester];
		total += data[semester];
	}
	rata=total/nilai;
	cout<<endl;
	cout<<"SCORE TOTAL\n"<<total<<endl;
	cout<<"SO TOTAL AVARAGE IS\n"<<rata<<endl;
}
