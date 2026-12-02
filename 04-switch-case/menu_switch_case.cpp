#include <iostream>
#include <conio.h>
#include <string>
#include <math.h>
#include <stdio.h>
#include <cstdlib>
using namespace std;
int main()

{   int angka ;
	int ekstra; 
	char rpl[100];
	char desain[100];
	int jurusan;
	int teknikinformatika;
	int teknikinformasi;
	int  teknikkomputer;
	cout<<"menuh manakah yang anda pilih"<<endl;
	cout<<"2 ekstra / 1 jurusan"<<endl;
	cin>>angka;
	
	
	switch(angka)
	
	{
		case 1:
		cout<<"selamat datang di jurusan"<<endl;
		cout<<"jurusan manahkah yang anda pilih"<<endl;
		cout<<" teknik informasi "  " teknik informatika "  " teknik komputer " <<endl;
		cin>>jurusan;
		cin>>teknikinformatika;
		cin>>teknikinformasi;
		cin>>teknikkomputer;  
		break;
		
		case 2:
		cout<<"selmat datang di ekstra"<<endl;
		cout<<"ekstra manahkah yang anda pilih"<<endl;
		cout<<"1 rpl" "2 desain"; 
		cin>>ekstra;
		break;
		
		return 0;
	}
	
		
	
	
	
}
