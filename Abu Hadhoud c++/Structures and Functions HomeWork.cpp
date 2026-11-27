#include<iostream>
using namespace std;
struct stData
{
	string FirstName;
	string LastName;
	int Age;
	string City;
	string Country;
	float MounthlySalary;
	string Gender;
	bool Married;
};
void ReadData(stData &Data)
{
	cout <<"Please enter your FirstName?\n";
	cin >> Data.FirstName;
	
	cout <<"Please enter your LastName?\n";
	cin >> Data.LastName;
	
	cout <<"Please enter your Age?\n";
	cin >> Data.Age;
	
	cout <<"Please enter your City?\n";
	cin >> Data.City;
	
	cout <<"Please enter your Country?\n";
	cin >> Data.Country;
	
	cout <<"Please enter your MounthlySalary?\n";
	cin >> Data.MounthlySalary;
	
	cout <<"Please enter your Gender?\n";
	cin >> Data.Gender;
	
	cout << "Please enter your Married?\n";
	cin >> Data.Married;
}

void PrintData(stData Data)
{
	cout <<"\n*************************************\n";
	
	cout<< "FirstName: " << Data.FirstName << endl;
	cout<< "LastName: " << Data.LastName << endl;
	cout<< "Age: " << Data.Age << endl;
	cout<< "City: " << Data.City << endl;
	cout<< "Country: " << Data.Country << endl;
	cout<<"MounthlySalary: " << Data.MounthlySalary << endl;
	cout<<"Gender: " << Data.Gender << endl;
	cout<<"Married: " << Data.Married << endl;
	
	cout<<"\n*************************************\n";
}
int main()
{
	stData Person1Data;
	ReadData(Person1Data);
	PrintData(Person1Data);
	
	stData Person2Data;
	ReadData(Person2Data);
	PrintData(Person2Data);
	
	
	
	return 0;
}



