#include<iostream>
using namespace std;
int main ()
{
	int Number1 , Number2 ;
	char OperationType;
	
	cout << "Enter Number 1 : ";
	cin >> Number1;
	
	cout << "Enter Number 2 : ";
	cin >> Number2;
	
	cout << "Enter Operating type (+,-,*,/): ";
	cin >> OperationType;
	
	
	switch(OperationType) {
		case '+' :
			cout << Number1 + Number2;
			break;
			
		case '-' :
			cout << Number1 - Number2;
			break;
			
		case '*' :
			cout << Number1 * Number2;
			break;
			
		case '/' :
			cout << Number1 / Number2;
			break;
			
		default:
			cout << "Wrong Operation type\n";
		
	}
		
		return 0;
}