#include <iostream>
#include <math.h>

using namespace std;

int main()
{
	int var = 20;  //actual variable declaration.
	int *ip;      // pointer variable
	
	ip = &var; //store address of var in pointer variable 
	cout << "value of var variable: ";
	cout << ip << endl;
	
	cout << "value of *ip variable";
	cout << "*ip"<< endl;
	return 0;
}
