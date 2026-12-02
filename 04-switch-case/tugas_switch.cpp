#include <iostream>
#include <math.h>
#include <cstdlib>
#include <stdio.h>
#include <conio.h>
#include <string>
using namespace std;
int main ()
{
 char nama[100];
 int umur;
 char alamat[100];
 
  int angka ;
 double nomor,w,s;
cout<<"selammat datang di aplikasiku"<<endl;
cout<<"menu apakah yang anda pilih"<<endl;
cout<<"2 kalkulator atau 1 biodata "<<endl;
cin>>angka;

switch (angka)
{

case 1:
	cout<<"selamat datang kembali"<<endl;
	cout<<"masukan identitas mu"<<endl;
	cout<<"masukan nama mu"<<endl;
	cin>>nama;
	cout<<"masukan umur mu"<<endl;
	cin>>umur;
	cout<<"masukan alamat"<<endl;
	cin>>alamat;
	cout<<"apakah sudah sesuai"<<nama<<umur<<alamat;
	break;
	
	
case 2 :
	cout<<"masukan bilanngan pertama"<<endl;
	cin>>w;
	cout<<"masukan bilangan kedua"<<endl;
	cin>>s;
	nomor=w+s;
	cout<<"maka hasil dari s = "<<s<<" dan w = "<<w<<" adalah = "<<nomor;
	break;
	
	case 3 :
	cout<<"masukan bilanngan pertama"<<endl;
	cin>>w;
	cout<<"masukan bilangan kedua"<<endl;
	cin>>s;
	nomor=w-s;
	cout<<"maka hasil dari s"<<s<<"dan w"<<w<<"adalah"<<nomor;
	break;
	
	case 4 :
	cout<<"masukan bilanngan pertama"<<endl;
	cin>>w;
	cout<<"masukan bilangan kedua"<<endl;
	cin>>s;
	nomor=w*s;
	cout<<"maka hasil dari s"<<s<<"dan w"<<w<<"adalah"<<nomor;
	break;
	
	case 5 :
	cout<<"masukan bilanngan pertama"<<endl;
	cin>>w;
	cout<<"masukan bilangan kedua"<<endl;
	cin>>s;
	nomor=w/s;
	cout<<"maka hasil dari s"<<s<<"dan w"<<w<<"adalah"<<nomor;
	break;
	
	default:
		cout<<"sorry bro salah"<<endl;
	}
}


 
 	
 



