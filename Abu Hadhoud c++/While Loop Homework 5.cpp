#include<iostream>
using namespace std;
int main()
{
	int num, m;
	cout << "Enter base (Num) and power (M): " << endl;
	cin >> num >> m;
	
	while (m < 0)
	{
		cout << "Power (M) cannot be negative , enter again: " << endl;
		cin >> m;
	}
	
	long long p = 1;
	int counter = 0;
	
	while (counter < m)
	{
		p = p * num;
		counter++;
	}
	
	cout << num << "^" << m << " = " << p << endl;
	return 0;
}