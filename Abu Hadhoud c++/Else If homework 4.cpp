#include<iostream>
using namespace std;
int main()
{
	int Day;
	
	cout << "Please Day? \n";
	cin >> Day;
	
	if (Day == 1)
	{
		cout << "Sunday \n";
	}
	
	else if (Day == 2)
	{
		cout << "Monday \n";
	}
	
	else if (Day == 3)
	{
		cout << "Tuesday \n";
	}
	
	else if (Day == 4)
	{
		cout << "Wednesday \n";
    }
    
    else if (Day == 5)
    {
    	cout << "Thursday \n";
	}
	
	else if (Day == 6)
	{
		cout << "Friday \n";
	}
	
	else if (Day == 7)
	{
		cout << "Saturday \n";
	}
	
	else
	{
		cout << "Wrong Day \n";
	}
	 return 0;
}