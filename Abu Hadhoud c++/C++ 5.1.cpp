#include<iostream>
using namespace std;
int main()
{
	string Name= "Mohammed Abu_Hadhoud";
	int Age=44;
	string city= "Amman";
	string country= "Jordan";
	float MonthlySalary=5000;
/*	float YearlySalary;
	YearlySalary=MonthlySalary*12;*/
	char Gender= 'M';
	bool Married=true;
	cout <<"**************************************\n";
	cout <<"name:"<< Name<<endl;
	cout <<"age:" << Age<<endl;
	cout <<"City:" << city<<endl;
	cout <<"country:"<< country<<endl;
	cout <<"Monthly Salary:"<< MonthlySalary<<endl;
	cout <<"Yearly Salary:"<< MonthlySalary*12 <<endl;
	cout <<"Gender:"<< Gender<<endl;
	cout <<"Married:"<< Married<<endl;
	cout <<"****************************************";
	return 0;

}