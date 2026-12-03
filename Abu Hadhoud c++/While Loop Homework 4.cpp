#include<iostream>
using namespace std;
int main()
{
	int N;
	cout << "Enter a Positive Number: " << endl;
	cin >> N;
	
	while (N <= 0)
	{
		cout << "Wrong Number, Please enter a positive number: " << endl;
		cin >> N;
	}
	
	long long factorial = 1;
	int counter = N;
	
	while (counter >= 1)
	{
		factorial = factorial * counter;
		counter--;
	}
	
	cout << "Factorial of " << N << " = " << factorial << endl;
	return 0;
}