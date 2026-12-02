#include <iostream>
#include <cstdlib>
#include <iomanip>

using namespace std;
main()
{
	//INI ADALAH PENDEKLRASIAN
	int matriks [10] [10]; //BANYAKNYA KOLOM DAN BARIS PADA MATRIX
	int baris;
	int kolom;
	int m;
	int n;
	
	cout<<"SELAMAT DATANG DI SISTEM MATRIX"<<endl;
	
	cout<<"MASUKAN JUMLAH BARIS YANG DI INGINKAN"<<endl;
	cin>>baris;
	
	cout<<"MASUKAN JUMLAH KOLOM YANG DI INGINKAN"<<endl;
	cin>>kolom;
	
	//STETMENT ARRAY
	
	for(m=1; m<=baris; m++)
	{
		for(n=1; n<=kolom; n++)
		{
			cout<<"MASUKAN BARIS KE = " <<m<< "KOLOM KE " <<n<< " = ";
			cin>>matriks [m] [n];
		}
		cout<<"\n";
	}
	
	//STETMENT PENAMPILAN
	
	cout<<"MENAMPILKAN MATRIX : " <<endl;
	
	 for(m=1; m<=baris; m++)
	 {
	 	for(n=1; n<=kolom; n++ )
	 	{
	 		cout<<matriks [m] [n];
	 		cout<<"\t";
		 }
		 cout<<"\n";
	 }
	
	
	return 0;
	
}
