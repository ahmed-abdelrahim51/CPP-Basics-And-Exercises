#include<iostream>
#include<string>
using namespace std;
void MySumProcedure()
{
	int Num1 ,Num2;
	cout <<" Please enter Num1? \n";
	cin >> Num1;
	
	cout << "Please enter Num2? \n";
	cin >> Num2;
	
	cout <<"*****************************\n";
	cout << Num1 + Num2 << endl;
}
int MySumFunction()
{
	int Num1,Num2;
cout <<" Please enter Num1? \n";
cin >> Num1;
cout <<" Please enter Num2? \n";
cin >> Num2;
return Num1 + Num2;
}
int main()
{
	MySumProcedure();
	cout << MySumFunction() << endl;
	return 0;
}