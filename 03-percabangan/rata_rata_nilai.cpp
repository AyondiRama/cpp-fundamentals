#include<iostream>
#include<math.h>
using namespace std;
main()
{
	int a,b,c,hasil,total;
	cout<<"SELAMAT DATANNG DI APLIKASI NILAI RATA - RATA"<<endl;
	cout<<"MASUKAN NILAI SEMESTER 1 = "; cin>>a;
	cout<<"MASUKAN NILAI SEMESTER 2 = "; cin>>b;
	cout<<"MASUKAN NILAI SEMESTER 3 = "; cin>>c;
	
	total=a+b+c;
	hasil=total/3;
	
	cout<<"JADI HASIL DARI NILAI ANDA ADALAH"<<hasil<<endl;
	
	if(hasil>=100)
	{
		cout<<"MAKA NILAI MU ADALAH A DAN BAIK";
	}
	
	else if(hasil<=80)
	{
		cout<<"MAKA KAMU HARUS BELAJAR LAGI";
	}
	 
}
