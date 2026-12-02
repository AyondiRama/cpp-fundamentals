#include<iostream>
#include<conio.h>
#include<string.h>
#include<stdio.h>
using namespace std;
int main()
{
	char str1[100], str2[100];
	cout<<"enter first string :";
	gets(str1);
	cout<<"enter second string :";
	gets(str2);
	if (strcmp(str1, str2)==0)
	{
    cout<<"both the string are equal ";
     
	}
	else
	{
	cout<<"both the string are not equal ";	
	}
	getch();
	return 0;
}
