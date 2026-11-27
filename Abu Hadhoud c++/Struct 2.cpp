#include<iostream>
using namespace std;
struct Data
{
string Name;
int Age;
string city;
string country;
 float MonthlySalary;
 float YearlySalary;
 char Gender;
 bool Married;
};
int main()
{
Data F1;
F1.Name = "Ahmed Mohammed ";
F1.Age = 20;
F1.city = "sohag";
F1.country = "Egypt";
F1.MonthlySalary = 15000;
F1.YearlySalary = 180000;
F1.Gender = 'M';
F1.Married = "true";
cout <<"**********************************\n";
cout << F1.Name << "   " << F1.Age << "   " << F1.city << "   " << F1.country << "    ";
cout << F1.MonthlySalary << "   " << F1.YearlySalary << "   " << F1.Gender << "   " << F1.Married <<endl;
return 0;
}