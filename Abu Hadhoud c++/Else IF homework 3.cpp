#include<iostream>
using namespace std;
int main()
{
	float Number1, Number2;
	char OperationType;
	
	cout << "Please enter Number1:\n";
	cin >> Number1;
	
	cout << "Please enter Number2:\n";
	cin >> Number2;
	
	cout << "Please enter Operation type (+,-,*,/):\n";
	cin >> OperationType;
	
	if (OperationType == '+')
	{
		cout << Number1 + Number2 << endl;
	}
	
	 else if (OperationType == '-')
	 {
	 	cout << Number1 - Number2 << endl;
	 }
	 
	 else if (OperationType == '*')
	 {
	 	cout << Number1 * Number2 << endl;
	 }
	 
	 else if (OperationType == '/')
	 {
	 	cout << Number1 / Number2 << endl;
	 }
	 
	 else
	 {
	 	cout << "Wrong Operation Type" << endl;
	 }
	 
	 return 0;
	 
}