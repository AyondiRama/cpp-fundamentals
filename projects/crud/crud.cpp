#include <iostream>
#include <string>

using namespace std;

int getOption()
{
	int input;
	system("cls");
	
	cout<<"\n PROGRMA CRUD MAHASISWA"<<endl;
	cout<<"_________--------------____________"<<endl;
	cout<<"1. TAMBAH DATA MAHASISWA"<<endl;
	cout<<"2. TAMPILKAN DATA MAHASISWA"<<endl;
	cout<<"3. UBAH DATA MAHASISWA"<<endl;
	cout<<"4. HAPUS DATA MAHASISWA"<<endl;
	cout<<"5. SELESAI"<<endl;
	cout<<"_________--------------____________"<<endl;
	cout<<"PILIH 1 - 5 :";	
	cin>>input;
	return input;
}

int main()
{
	int pilihan = getOption();
	char is_continue;
	
	while(pilihan !=5)
	{
		
		switch(pilihan){
			case 1:
				cout<<"MENAMBAH DATA MAHASISWA "<<endl;
				break;
				
			case 2:
			    cout<<"TAMPILKAN DATA MAHASISWA"<<endl;
				break;
				
			case 3:
			    cout<<"UBAH DATA MAHASISWA"<<endl;
				break;
				
			case 4:
			    cout<<"HAPUS DATA MAHASISWA"<<endl;
				break;
			default:
			cout<<"PILIHAN TIDAK DI TEMUKAN"<<endl;
			break;		
		}
		
		label_continue:
			cout<<"LANJUTKAN(Y/N) : ";
			cin>> is_continue;
			
			if( (is_continue =='y')| (is_continue =='Y') ){
				pilihan = getOption();
			}
			
			  else if ( (is_continue == 'n') | (is_continue == 'N' ) ){
				   break;	
				}
				
				else{
					goto label_continue;
				}
			}
					
				



	cout<<"AKHIR DARI PROGAM"<<endl;
	
	cin.get();
	return 0;
}
