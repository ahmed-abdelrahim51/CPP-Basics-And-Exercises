#include<iostream>
using namespace std;
int main()
{
	string PINCode;
	cout <<" enter PIN Code?\n";
	cin >> PINCode;
	if (PINCode == "1234")
	{
		cout <<"your balance is: 7500 \n";
	}
	else
	{
		cout <<"wrong PIN \n";
	}
	return 0;
}