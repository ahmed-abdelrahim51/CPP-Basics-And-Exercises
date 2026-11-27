#include<iostream>
#include<cmath>
using namespace std;

long long CalculatePowerFunction(int num, int m)
{
	
	long long Result = 1;
	
	for (int i = 1 ; i <= m; i++)
	{
    Result*= num;
	}
	
	return Result;
}

int main()
{
	int num, m;
	
	cout << "Please enter num: " << endl;
	cin >> num;
	
	cout << "Please enter m: " << endl;
	cin >> m;
	cout << "Result = " << CalculatePowerFunction(num, m) << endl;
	
	return 0;
}
