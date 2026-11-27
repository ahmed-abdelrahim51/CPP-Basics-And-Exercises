#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	float a = 5, b = 6, c = 7, Area;
	float PI = 3.14;
	float p = (a + b + c)/2;
    float T = ((a * b * c)/ (4*sqrt(p*(p-a)*(p-b)*(p-c))));
	 Area = PI * pow(T,2);
	 cout <<"the Area of the circle is : " << Area  << endl;
	 cout <<"the round value of Area : " << round(Area) <<endl;
	return 0;
}