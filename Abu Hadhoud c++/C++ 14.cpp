#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	float a = 20, b = 10, Area;
	float PI = 3.14;
	 Area = (PI*pow(b,2)/4)*(2*a-b)/ (2*a+b);
	 cout <<"the Area of the circle is : " << Area  << endl;
	 cout <<"the floor value of Area : " << floor(Area) <<endl;
	return 0;
}