#include<iostream>
#include<string.h>
#include<stdlib.h>
using namespace std;
int main(){
char username[100];	
char paswword [100];
char email [100];
int umur;
char alamat[100];

cout<<"masukkan username mu "<<endl;
cin>>username;
cout<<"masukan paswword mu"<<endl;
cin>>paswword;
cout<<"masukan email mu"<<endl;
cin>>email;
cout<<"berapa umur mu"<<endl;
cin>>umur;
cout<<"dimana alamat rumah mu"<<endl;
cin>>alamat;
system("cls");
cout<<"jadi dari keseluruhan data "<<endl<<username<<endl<<paswword<<endl<<email<<endl<<umur<<endl<<alamat;

}
