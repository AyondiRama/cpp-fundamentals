#include<iostream>
#include<math.h>
#include<conio.h>
#include<stdlib.h>
using namespace std;

main()
{ 
	char nama,jenjang;
	int umur;
	int bayi;
	int balita;
	int anak;
	int remaja;
	int pemuda;
	int dewasa;
	int lamsia; 
	
	cout<<"SELAMAT DATANG DI PROGRAM UMUR"<<endl;
	cout<<"MASUKAN NAMA LENGKAP MU"<<endl;
	cin>>nama;
	cout<<"MASUKAN ANGKA USIA MU"<<endl;
	cin>>umur;
	
	if(umur<=1 && umur>=0)
	{
	cout<<"MAKA ANDA BAYI"<<endl;
	}
	else if(umur>=1 && umur<=3)
	{
	cout<<"MAKA ANDA BALITA"<<endl;
	}
	else if(umur>=3 && umur<=5)
	{
	cout<<"MAKA BALITA"<<endl;
	}
	

}
