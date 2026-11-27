#include<iostream>
using namespace std;
int main()
{
	int Number;
	cout << "Please enter a positive number?\n";
	cin >> Number;
	
	while (Number < 0)
	{
		cout << "Wrong Number, Plz Enter a positive number ?\n";
		cin >> Number;
	}
	
	cout << "\n the number you entered is " << Number << endl;
	
    return 0;
	
}