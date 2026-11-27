#include<iostream>
using namespace std;
struct strInfo
{
	string FirstName;
	string LastName;
	int Age;
	string Phone;
};

void ReadInfo(strInfo &Info)
{
cout<<"Please enter FirstName?\n";
cin >> Info.FirstName;

cout<<"Please enter LastName?\n";
cin >> Info.LastName;

cout<<"Please enter Age?\n";
cin >> Info.Age;

cout<<"Please enter Phone?\n";
cin >> Info.Phone;

}

void PrintInfo(strInfo Info)
{
	cout <<"\n**************************************\n";
	
	cout << "FirstName: " << Info.FirstName << endl;
	cout << "LastName: " << Info.LastName << endl;
	cout << "Age: " << Info.Age << endl;
	cout << "Phone: " << Info.Phone << endl;
	
	cout <<"\n*************************************\n";
}

void ReadPersonsInfo(strInfo Persons[100], int& NumberOfPersons)
{
  cout << "How many persons?" << endl;
  cin >> NumberOfPersons;
  
  for (int i = 0; i <= NumberOfPersons; i++)
  {
  	cout << "Please Enter Person`s " << i + 1 << " Info: \n";
  	ReadInfo(Persons[i]);
  	
  }
}

void PrintPersonsInfo(strInfo Persons[100], int NumberOfPersons)
{
	 for (int i = 0; i <= NumberOfPersons; i++)
	 {
	 	cout << "Person`s " << i + 1 << " Info: \n";
	 	PrintInfo(Persons[i]);
	 }
}

int main()
{
	strInfo Persons[100];
	int NumberOfPersons = 1;
	
	ReadPersonsInfo(Persons , NumberOfPersons);
	PrintPersonsInfo(Persons ,NumberOfPersons );
	
	return 0;
}