#include<iostream>
using namespace std;
main()
{
		
	//gerbang logika 
	// ||(or +) &&(and *) !(not )
	
	int a = 10;
	int b = 20;
	bool hasil;
		
	hasil = !(a==10);
	cout<<hasil<<endl;
	
	hasil = !(a==9);
	cout<<hasil<<endl;
	
	hasil = (a == 10);
	cout<<hasil<<endl;
	
	hasil = (a == 9);
	cout<<hasil<<endl;
	
	hasil = (a == 10) and (b == 20);
	cout<<hasil<<endl;
	
	hasil = ( b == 10) and (a == 20);
	cout<<hasil<<endl;
	
	hasil = (a == 10) or (b == 20);
	cout<<hasil<<endl;
	
	hasil = (a == 10) or (b==10);
	cout<<hasil<<endl;
	
	hasil = !(a==20) and (b==10);
	cout<<hasil<<endl;
	
	
}
