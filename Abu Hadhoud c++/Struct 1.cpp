#include<iostream>
using namespace std;
struct stOwner
{
	string FullName;
	string phone;
};
struct Car
{
	string Brand;
	string Model;
	int Year;
	stOwner Owner;
};
int main()
{
Car Mycar1, Mycar2;
Mycar1.Brand = "BMW";
Mycar1.Model = "xs" ;
Mycar1.Year = 2000;
Mycar1.Owner.FullName = "Ahmed Mohammed";
Mycar1.Owner.phone = "011272357762";



Mycar2.Brand = "Ford";
Mycar2.Model = "Mustang";
Mycar2.Year = 2022;
cout << Mycar1.Brand << "  " << Mycar1.Model << "  " << Mycar1.Year << endl;
cout << Mycar2.Brand << "  " << Mycar2.Model << "  " << Mycar2.Year <<endl;
cout << Mycar1.Owner.FullName << endl;
cout << Mycar1.Owner.phone << endl;
	return 0;
}