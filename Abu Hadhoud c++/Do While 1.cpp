#include<iostream>
#include<string>
using namespace std;

int ReadIntNumberInRangeUsingWhile(int From, int To)
{
	
	int Number;
	cout << "Please enter a number between " << From << " and " << To << endl;
	cin >> Number;
	
	while (Number < From || Number > To)
	{
		cout << "Wrong Number,";
		cout << "Pease enter a number between " << From << " and " << To << endl;
		cin >> Number;
		
		
	}
	

	return Number;
} 

int ReadIntNumberInRangeUsingDoWhile(int From, int To)
{
	int Number;
	
	do
	{
	cout << "Please enter a number between " << From << " and " << To << endl;
	cin >> Number;
	} while (Number < From || Number > To);
	
	return 0;
}

int main()
{
  	int Number =  ReadIntNumberInRangeUsingWhile(1, 10) ;      // or cout << "\n The Number is " << ReadIntNumberInRange(18,45) << endl;

  	cout << "\n The number you entered is " << Number << endl;
  	cout << "\n The Number you entered is " << ReadIntNumberInRangeUsingDoWhile (1,10) << endl;
	return 0;
}