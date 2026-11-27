#include<iostream>
#include<string>
using namespace std;
int MyFunction(int num1,int num2)
{
	return num1 + num2;
}
int main()
{
	cout << MyFunction(10,20) << endl;
}