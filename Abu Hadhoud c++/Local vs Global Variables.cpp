#include<iostream>
using namespace std;
int x = 300;  // global variable
void MyFunction()
{
	int x = 500;  // local
	cout <<" the value of x inside function is: " << x << endl;
}
int main()
{
	int x = 10;
	cout <<"the local value of x inside main is: " << x << endl;
	MyFunction();
	::x = 7000;    // global
	cout << "the global value of x is: " << ::x << endl;
	return 0;
}