#include<iostream>
#include<string>
#include<cmath>
using namespace std;
float myFunction()
{
	 float PI = 3.14;
	float r = 5;
	return PI*pow(r,2);
}
int main()
{
	cout << "the circle area is: " << myFunction() << endl;
	return 0;
}