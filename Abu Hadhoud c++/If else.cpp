#include<iostream>
using namespace std;
int main()
{
	int Age;
	bool  HasDriverLicense;
	cout<<"Please enter your Age?\n";
	cin >> Age;
	cout<<"Do you have a driver License?\n";
	cin >> HasDriverLicense;
	if (Age>21 && HasDriverLicense)
	{
		cout <<"Hired \n";
	}
	else
	{
		cout <<"Rejected \n";
	}
}