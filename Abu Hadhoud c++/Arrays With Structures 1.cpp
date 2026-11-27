#include<iostream>
using namespace std;

struct strInfo
{
	string FirstName;
	string LastName;
	int Age;
	string Phone;
};

int main()
{
	strInfo Persons[2];
	
	
	Persons[0].FirstName = "Ahmed";
	Persons[0].LastName = "Mohammed";
	Persons[0].Age = 20;
	Persons[0].Phone = "01149768535";
	
	
	Persons[1].FirstName = "Mohammed";
	Persons[1].LastName = "Ahmed";
	Persons[1].Age = 22;
	Persons[1].Phone = "345678098234";
	cout << Persons[1].FirstName << endl;
	cout << Persons[1].LastName << endl;
}