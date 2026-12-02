#include <iostream>
using namespace std;
main()
{
	float a,b,hasil;
	char aritmatika;
	
	cout<<"selamat datang di dev c++"<< endl;
	cout<<"selamat datang di calculator sederhana"<< endl ;
	cout<<"pilih lah oprator aritmatika = + - / * "<< endl;
	cin>> aritmatika;
	cout<<"masukan bilangan pertama";
	cin>>a;
	cout<<"masukan bilangan kedua";
	cin>>b;
	cout<< a << b << aritmatika <<endl;
	if(aritmatika == '+'){
		hasil = a+b;
	}else if(aritmatika =='-'){
	    hasil = a-b;
   }else if(aritmatika == '/'){
   	     hasil = a/b; 
   }else if(aritmatika == '*'){
   	     hasil = a*b;
   }else{
   	cout<<"oprator tidak ada";
   }
   cout<<" = " << hasil <<endl;
   

	
	
}
