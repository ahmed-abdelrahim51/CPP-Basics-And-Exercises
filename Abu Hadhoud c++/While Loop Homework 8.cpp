#include<iostream>
using namespace std;
int main()
{
	int pin;
	int correctPin = 1234;
	int balance = 7500;
	int failedCounter = 0;
	int maxAttemps = 3;
	
	while (failedCounter < maxAttemps)
	{
		cout << "Enter PIN: ";
		cin >> pin;
	
	if (pin == correctPin)
	{
		cout << "Your balance is: " << balance << endl;
		return 0;
	}
	
	else
	{
		failedCounter++;
		cout << "Wrong PIN" << endl;
	}
    
    }
	cout << "Card is locked" << endl;
	
	return 0;
}