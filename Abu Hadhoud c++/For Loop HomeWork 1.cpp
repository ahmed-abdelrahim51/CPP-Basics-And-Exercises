#include<iostream>

using namespace std;
long long CalculateFactorial(int n)
{
	long long fact = 1;
	
	for (int i = 1; i <= n; i++)
	{
		fact*=i;
	}
	 
	 return fact;
}
int main()
{
 
  cout << CalculateFactorial(5) << endl;
	
	
	return 0;
}