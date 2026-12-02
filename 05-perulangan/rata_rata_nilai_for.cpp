#include<iostream>
#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<conio.h>
using namespace std;
main()
{  
  int semester;
  float rata,total,data[200],nilai; 
  cout<<"SELAMAT DATANG DI PROGAM NILAI RATA RATA"<<endl;
  cout<<"MASUKAN BERAPA BANYAKNYA NILAI SEMESTER"<<endl;
  cin>>nilai;
  cout<<endl;
  
  for (semester=1; semester<nilai; semester++)
  {
  	cout<<"NILAI SEMSETER KE"<<semester<<"=";
  	cin>>data[semester];
  	total += data[semester];
  }
  
 rata=total/nilai;
 cout<<endl;
 cout<<"NILAI TOTAL\n"<<total<<endl;
 cout<<"JADI NILAI RATA RATA\n"<<rata<<endl;
  
	
} 
