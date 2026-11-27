#include<iostream>
using namespace std;
struct Car
{
	string Brand;
	string Model;
	int Year;
};
int main()
{
Car Mycar1;
Mycar1.Brand = "BMW";
Mycar1.Model = "xs" ;
Mycar1.Year = 2000;
cout << Mycar1.Brand << "  " << Mycar1.Model << "  " << Mycar1.Year << endl;
	return 0;
}