#include<iostream>
#include<string>
using namespace std;
float MyFunction(float length,float width)
{
	return length*width;
}
int main()
{
	cout <<" the rectangle area is: " << MyFunction(10,20) << endl;
}