#include<iostream>
using namespace std;
enum Gender { Male , Female};
enum Status { Single , Married};
enum Color { Red , Green , Blue};
int main()
{
	Gender MyGender;
	Status MyStatus;
	Color MyColor;
	MyGender = Gender::Male;
	MyStatus = Status::Single;
	MyColor = Color::Red;
	cout <<" My Gender is : " << MyGender << endl;
	cout <<" My Status is : " << MyStatus << endl;
	cout <<" My Favorite Color is : " << MyColor << endl;
	return 0;
}