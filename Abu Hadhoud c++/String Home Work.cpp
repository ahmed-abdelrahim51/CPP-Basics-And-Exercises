#include<iostream>
#include<string>
using namespace std;
int main()
{
	string String1 , String2 , String3;
	cout << "Please Enter String1? \n";
	getline(cin,String1);
	cout << "Please Enter String2? \n";
	cin >> String2;
	cout << "Please Enter String3? \n";
	cin >> String3;
	cout <<"*********************************\n";
	cout << "The Length of String1 is : " << String1.length() << endl;
	cout << String1[0] <<"  " << String1[2] <<"  " << String1[4] << "  " << String1[7] << endl;
	cout<< "Concatenating Sting2 and String3 = " << String2 + String3 << endl;
	int Sum = stoi(String2)+stoi(String3);
	cout <<" the sum of String2 and String3 is : " << Sum << endl;
	int Product = stoi(String2) * stoi(String3);
	cout <<" the Product of String2 and String3 is : " << Product << endl; // or cout<< String2 <<"*"<<String3 <<"="<<Product << endl;
	return 0;
}