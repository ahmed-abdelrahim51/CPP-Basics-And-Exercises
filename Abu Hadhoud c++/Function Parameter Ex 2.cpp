#include<iostream>
#include<string>
#include<cmath>
using namespace std;
float FunctionArea(float PI,float D)
{
	return (PI*pow(D,2))/4;
}
int main()
{
	cout <<" the circle area is : " << FunctionArea(3.14,10) << endl;
  // cout << FunctionArea(3.14,10) << endl;
}