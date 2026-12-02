#include <iostream>
#include <cstdlib>
#include <stdio.h>
#include <conio.h>
#include <math.h>
#include <string.h>
using namespace std;
main()

{
	double hasil,a,b;
	int pilihan;
	cout<<"selamat datang di aplikasi kalkulator"<<endl;
	cout<<"1 penjumlahan"<<endl;
	cout<<"2 pengurangan"<<endl;
	cout<<"3 perkalian"<<endl;
	cout<<"4 pembagian"<<endl;
	cout<<"menuhzzzzz manakah yang anda pilih=";
	cin>>pilihan;
	
	
	switch (pilihan)
	
	{
		case 1:
			cout<<"maasukan bilangan pertama ";
			cin>>a;
			cout<<"masukan bilangan kedua";
			cin>>b;
			hasil=a+b;
			cout<<"maka hasil dari penjumlhan a"<<a<<"dan b"<<b<<"adalah"<<hasil;
			break;
		case 2:
			cout<<"masukan bilangan pertama";
			cin>>a;
			cout<<"masukan biangan kedua";
			cin>>b;
			hasil=a-b;
			cout<<"maka hasil dari pengurangan a"<<a<<"dan b"<<b<<"adalah"<<hasil;
			break;
		case 3:
			cout<<"masukan bilangan pertama ";
			cin>>a;
			cout<<"masukan bilangan kedua ";
			cin>>b;
			hasil=a*b;
			cout<<"maka hasil dari perkalian a"<<a<<"dan b"<<b<<"adalah"<<hasil;
			break;
		case 4:
			cout<<"masukan bilangan pertama";
			cin>>a;
			cout<<"masukan bilangan kedua";
			cin>>b;
			hasil=a/b;
			cout<<"maka hasil dari pembagian a"<<a<<"dan b"<<b<<"adalah"<<hasil;
			break;
		default:
			cout<<"yang anda masukan salah";
			
			
	}
	
}



