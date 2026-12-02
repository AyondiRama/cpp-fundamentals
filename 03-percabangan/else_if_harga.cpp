#include <iostream>
using namespace std;
int main()
{
	int harga;
	cout<<"masukan nominal harga ";
	cin>>harga;
	   
	   if (harga>=100)
	   {cout<<"harganya terlalu mahal"; 
	   }
	   
	   else if (harga>=90)
	   {cout<<"lumayan mahal";
	   }
     
       else if (harga>=80)
       {cout<<"murah";
	   }
else
{
		cout<<" MAAF KAMU SALAH INPUT";
}


}
