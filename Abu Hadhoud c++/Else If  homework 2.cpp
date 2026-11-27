#include<iostream>
using namespace std;
int main()
{
	int TotalSales;
	cout << "Enter TotalSales? \n";
	cin >> TotalSales;
	
	if (TotalSales > 1000000)
	{
		cout << "Percentage is: 1% \n";
	}
	else if (TotalSales > 500000)
	{
		cout << "Percentage is: 2% \n";
	}
	else if (TotalSales > 100000)
	{
		cout << "Percentage is: 3% \n";
	}
	else if (TotalSales > 50000)
	{
		cout << "Percentage is: 5% \n";
	}
	else
	{
		cout << "Percentage is: 0% \n";
	}
	return 0;
}